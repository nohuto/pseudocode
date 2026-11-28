/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180049E8C
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18004A168 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x180048358 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x1800487E0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180049D2C (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180049FC4 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18004A540 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(CRegistryVerbsContextMenu *this, unsigned int i)
{
  struct _DSA *v4; // rcx
  HKEY *ItemPtr; // rax
  LSTATUS v6; // eax
  bool v7; // sf
  unsigned int IsRestricted; // ebx
  __int64 v9; // rcx
  int v11; // r8d
  void *ppvOut; // [rsp+40h] [rbp-49h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-41h] BYREF
  __int64 v14; // [rsp+50h] [rbp-39h] BYREF
  int v15; // [rsp+58h] [rbp-31h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-29h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF

  if ( (*((_DWORD *)this + 41) & 0x200) != 0 )
    goto LABEL_27;
  v4 = (struct _DSA *)*((_QWORD *)this + 15);
  pcbData = 78;
  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(v4, i);
  v6 = SHGetValueW(ItemPtr[1], 0LL, L"LegacyDisable", 0LL, sz, &pcbData);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( v7
    || (IsRestricted = 1, sz[0])
    && CLSIDFromString(sz, &pclsid) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 9),
         &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) >= 0
    && (IsRestricted = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !IsRestricted) )
  {
LABEL_27:
    if ( (unsigned int)CRegistryVerbsContextMenu::_SupportsType(this, i) )
    {
      IsRestricted = CRegistryVerbsContextMenu::_IsRestricted((HDSA *)this, i);
      if ( !IsRestricted )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
        if ( (int)CRegistryVerbsContextMenu::_EnsureAssocObject(this) >= 0
          && (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 13))(
               *((_QWORD *)this + 13),
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &ppvOut) >= 0 )
        {
          v14 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&ppvOut, &v14) >= 0
            && (*(int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v14 + 24LL))(v14, &pclsid) >= 0 )
          {
            pcbData = 4;
            if ( CRegistryVerbArray::GetValue(
                   (HDSA *)this + 15,
                   i,
                   0LL,
                   L"StorageProviderFlagsRequired",
                   0LL,
                   &v15,
                   &pcbData) < 0
              || (v11 = v15 & 0x1F,
                  IsRestricted = (unsigned __int8)(LOBYTE(pclsid.Data1) & v11) != v11,
                  (unsigned __int8)(LOBYTE(pclsid.Data1) & v11) == v11) )
            {
              if ( CRegistryVerbArray::GetValue((HDSA *)this + 15, i, 0LL, L"OnlyShowForSyncRoot", 0LL, 0LL, 0LL) >= 0 )
                IsRestricted = (pclsid.Data2 & 2) == 0;
            }
          }
          v9 = v14;
          if ( v14 )
          {
            v14 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    else
    {
      return 1;
    }
  }
  return IsRestricted;
}
