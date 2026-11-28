/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007D330
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007D480 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007D2C0 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007D644 (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18007DCB4 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18007EB4C (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C8504 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(CRegistryVerbsContextMenu *this, unsigned int i)
{
  struct _DSA *v4; // rcx
  HKEY *ItemPtr; // rax
  LSTATUS v6; // eax
  bool v7; // sf
  unsigned int IsRestricted; // esi
  unsigned int *pvData; // [rsp+20h] [rbp-79h]
  unsigned int *pvDataa; // [rsp+20h] [rbp-79h]
  void *ppvOut; // [rsp+40h] [rbp-59h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-51h] BYREF
  __int64 v14; // [rsp+50h] [rbp-49h] BYREF
  int v15; // [rsp+58h] [rbp-41h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-39h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-29h] BYREF

  if ( (*((_DWORD *)this + 41) & 0x200) != 0 )
    goto LABEL_28;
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
         (const GUID *const)&SID_DefFolderMenu,
         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) >= 0
    && (IsRestricted = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !IsRestricted) )
  {
LABEL_28:
    if ( !CRegistryVerbsContextMenu::_SupportsType(this, i) )
      return 1;
    IsRestricted = CRegistryVerbsContextMenu::_IsRestricted(this, i);
    if ( !IsRestricted )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
      if ( (int)CRegistryVerbsContextMenu::_EnsureAssocObject(this) < 0
        || (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
             *((_QWORD *)this + 13),
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v14) < 0 )
      {
        goto LABEL_11;
      }
      ppvOut = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&v14, &ppvOut) >= 0
        && (*(int (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pclsid) >= 0 )
      {
        pcbData = 4;
        if ( CRegistryVerbArray::GetValue(
               (CRegistryVerbsContextMenu *)((char *)this + 120),
               i,
               0LL,
               L"StorageProviderFlagsRequired",
               pvData,
               &v15,
               &pcbData) >= 0 )
        {
          if ( (v15 & 0x1F & pclsid.Data1) != (v15 & 0x1F) )
          {
            IsRestricted = 1;
            goto LABEL_10;
          }
          IsRestricted = 0;
        }
        if ( CRegistryVerbArray::GetValue(
               (CRegistryVerbsContextMenu *)((char *)this + 120),
               i,
               0LL,
               L"OnlyShowForSyncRoot",
               pvDataa,
               0LL,
               0LL) >= 0 )
          IsRestricted = (unsigned __int8)(~LOBYTE(pclsid.Data2) & 2) >> 1;
      }
LABEL_10:
      Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&ppvOut);
LABEL_11:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
    }
  }
  return IsRestricted;
}
