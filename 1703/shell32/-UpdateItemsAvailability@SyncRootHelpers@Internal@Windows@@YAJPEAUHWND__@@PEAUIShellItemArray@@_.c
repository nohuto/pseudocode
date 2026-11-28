/*
 * XREFs of ?UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@_N@Z @ 0x180378DD0
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180039AB4 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x180377BC0 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801E48D8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::UpdateItemsAvailability(
        HWND this,
        HWND a2,
        struct IShellItemArray *a3)
{
  char v4; // di
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  __int64 v9; // rdx
  const struct _GUID *v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  void *v15; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  void *v17; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ppv = 0LL;
  v4 = (char)a3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v6 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    propvar.vt = 19;
    propvar.lVal = v4 != 0 ? 1 : 6;
    v8 = PSCreateSimplePropertyChange(
           PKA_SET,
           &PKEY_FilePlaceholderStatus,
           &propvar,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v17);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 137LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v8);
LABEL_19:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      goto LABEL_20;
    }
    v8 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppv + 48LL))(ppv, v17);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 138LL;
      goto LABEL_7;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    v11 = SHCreateFileOperation(this, 4u, v10, &v15);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v15 + 64LL))(v15, ppv);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, HWND))(*(_QWORD *)v15 + 88LL))(v15, a2);
        v7 = v11;
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v15 + 168LL))(v15);
          v7 = v11;
          if ( v11 >= 0 )
          {
            v7 = 0;
            goto LABEL_18;
          }
          v12 = 144LL;
        }
        else
        {
          v12 = 143LL;
        }
      }
      else
      {
        v12 = 142LL;
      }
    }
    else
    {
      v12 = 141LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v11);
LABEL_18:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x84,
    (__int64)"shell\\shell32\\syncrootverbs.cpp",
    (const char *)(unsigned int)v6);
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v7;
}
