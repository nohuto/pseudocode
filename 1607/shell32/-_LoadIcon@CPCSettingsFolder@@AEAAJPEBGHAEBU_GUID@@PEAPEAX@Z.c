/*
 * XREFs of ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x1800202FC
 * Callers:
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800201CC (-_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateDefaultExtractIcon @ 0x1800427F0 (SHCreateDefaultExtractIcon.c)
 *     ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180042A00 (-SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetFlags@CExtractIcon@@UEAAJI@Z @ 0x180042A10 (-SetFlags@CExtractIcon@@UEAAJI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsFolder::_LoadIcon(
        CPCSettingsFolder *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v8; // ebx
  __int64 (__fastcall *v9)(CExtractIcon *__hidden, unsigned int); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(CExtractIcon *__hidden, const unsigned __int16 *, int); // rax
  int v12; // eax
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  ppv = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &ppv);
  if ( v8 >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(CExtractIcon *__hidden, unsigned int))(*(_QWORD *)ppv + 24LL);
    v10 = v9 == CExtractIcon::SetFlags ? CExtractIcon::SetFlags((CExtractIcon *)ppv, 4u) : v9((CExtractIcon *)ppv, 4u);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(CExtractIcon *__hidden, const unsigned __int16 *, int))(*(_QWORD *)ppv + 40LL);
      if ( v11 == CExtractIcon::SetNormalIcon )
        v12 = CExtractIcon::SetNormalIcon((CExtractIcon *)ppv, a2, a3);
      else
        v12 = v11((CExtractIcon *)ppv, a2, a3);
      v8 = v12;
      if ( v12 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a4, a5);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
