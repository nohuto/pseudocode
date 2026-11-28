/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004B6B8
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18004B7DC (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004B64C (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004B9BC (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18004BE30 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009C2C4 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18009C8A0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(IUnknown **this, unsigned int i)
{
  unsigned int IsRestricted; // ebx
  __int64 v5; // rcx
  int v7; // r8d
  int v8; // eax
  void *ppvOut; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-41h] BYREF
  __int64 v11; // [rsp+50h] [rbp-39h] BYREF
  int v12; // [rsp+58h] [rbp-31h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-29h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF

  if ( (*((_DWORD *)this + 41) & 0x200) != 0
    || (v10 = 78,
        CRegistryVerbArray::GetValue((CRegistryVerbArray *)(this + 15), i, 0LL, L"LegacyDisable", 0LL, sz, &v10) < 0)
    || (IsRestricted = 1, sz[0])
    && CLSIDFromString(sz, &pclsid) >= 0
    && IUnknown_QueryService(
         this[9],
         &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) >= 0
    && (IsRestricted = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !IsRestricted) )
  {
    if ( CRegistryVerbsContextMenu::_SupportsType((CRegistryVerbsContextMenu *)this, i) )
    {
      IsRestricted = CRegistryVerbsContextMenu::_IsRestricted((CRegistryVerbsContextMenu *)this, i);
      if ( !IsRestricted )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
        if ( (int)CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)this) >= 0
          && ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))this[13]->lpVtbl->QueryInterface)(
               this[13],
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &ppvOut) >= 0 )
        {
          v11 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&ppvOut, &v11) >= 0
            && (*(int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v11 + 24LL))(v11, &pclsid) >= 0 )
          {
            v10 = 4;
            if ( CRegistryVerbArray::GetValue(
                   (CRegistryVerbArray *)(this + 15),
                   i,
                   0LL,
                   L"StorageProviderFlagsRequired",
                   0LL,
                   &v12,
                   &v10) < 0
              || (v7 = v12 & 0x3FF, v8 = (unsigned __int16)(LOWORD(pclsid.Data1) & v7),
                                    IsRestricted = v8 != v7,
                                    v8 == v7) )
            {
              if ( CRegistryVerbArray::GetValue(
                     (CRegistryVerbArray *)(this + 15),
                     i,
                     0LL,
                     L"OnlyShowForSyncRoot",
                     0LL,
                     0LL,
                     0LL) >= 0 )
                IsRestricted = (pclsid.Data2 & 2) == 0;
            }
          }
          v5 = v11;
          if ( v11 )
          {
            v11 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
      }
    }
    else
    {
      return 1;
    }
  }
  return IsRestricted;
}
