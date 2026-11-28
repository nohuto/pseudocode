/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D0DF4
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D0FE4 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D0F48 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D10EC (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x1800D16F8 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x1800D1E1C (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  struct _DSA *v4; // rcx
  HKEY *ItemPtr; // rax
  LSTATUS v6; // eax
  bool v7; // sf
  unsigned int IsRestricted; // ebx
  __int64 v9; // rcx
  unsigned int *pvData; // [rsp+20h] [rbp-69h]
  unsigned int *pvDataa; // [rsp+20h] [rbp-69h]
  void *ppvOut; // [rsp+40h] [rbp-49h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-41h] BYREF
  __int64 v15; // [rsp+50h] [rbp-39h] BYREF
  int v16; // [rsp+58h] [rbp-31h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-29h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF

  if ( (*((_DWORD *)this + 41) & 0x200) != 0 )
    goto LABEL_29;
  v4 = (struct _DSA *)*((_QWORD *)this + 15);
  pcbData = 78;
  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(v4, a2);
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
LABEL_29:
    if ( !(unsigned int)CRegistryVerbsContextMenu::_SupportsType(this, a2) )
      return 1;
    IsRestricted = CRegistryVerbsContextMenu::_IsRestricted(this, a2);
    if ( !IsRestricted )
    {
      ppvOut = 0LL;
      if ( (int)CRegistryVerbsContextMenu::_EnsureAssocObject(this) < 0
        || (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 13))(
             *((_QWORD *)this + 13),
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &ppvOut) < 0 )
      {
LABEL_12:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        return IsRestricted;
      }
      v15 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
             ppvOut,
             &GUID_f2de7931_44dd_46d7_8245_0cb9de200034,
             &v15) >= 0
        && (*(int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v15 + 24LL))(v15, &pclsid) >= 0 )
      {
        pcbData = 4;
        if ( CRegistryVerbArray::GetValue(
               (CRegistryVerbsContextMenu *)((char *)this + 120),
               a2,
               0LL,
               L"StorageProviderFlagsRequired",
               pvData,
               &v16,
               &pcbData) >= 0 )
        {
          if ( (v16 & 0x1F & pclsid.Data1) != (v16 & 0x1F) )
          {
            IsRestricted = 1;
            goto LABEL_10;
          }
          IsRestricted = 0;
        }
        if ( CRegistryVerbArray::GetValue(
               (CRegistryVerbsContextMenu *)((char *)this + 120),
               a2,
               0LL,
               L"OnlyShowForSyncRoot",
               pvDataa,
               0LL,
               0LL) >= 0 )
          IsRestricted = (unsigned __int8)(~LOBYTE(pclsid.Data2) & 2) >> 1;
      }
LABEL_10:
      v9 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      goto LABEL_12;
    }
  }
  return IsRestricted;
}
