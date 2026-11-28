/*
 * XREFs of ?PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@W4CloudFilePinAction@123@@Z @ 0x180377D94
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800AC630 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803772C0 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801E5EE8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::PerformCloudFilePinAction(HWND a1, __int64 a2, int a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  LONG v8; // ebx
  HRESULT v9; // eax
  __int64 v10; // rdx
  const struct _GUID *v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  void *v16; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  void *v18; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v6 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    v8 = 1;
    if ( a3 != 1 )
    {
      if ( a3 == 2 )
      {
        v8 = 12;
      }
      else
      {
        v8 = 0;
        if ( a3 == 3 )
          v8 = 14;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    propvar.lVal = v8;
    propvar.vt = 19;
    v9 = PSCreateSimplePropertyChange(
           PKA_SET,
           &PKEY_FilePlaceholderStatus,
           &propvar,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v18);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 153LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v9);
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      goto LABEL_25;
    }
    v9 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppv + 48LL))(ppv, v18);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 154LL;
      goto LABEL_12;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v12 = SHCreateFileOperation(a1, 0x100u, v11, &v16);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v16 + 64LL))(v16, ppv);
      v7 = v12;
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v16 + 88LL))(v16, a2);
        v7 = v12;
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v16 + 168LL))(v16);
          v7 = v12;
          if ( v12 >= 0 )
          {
            v7 = 0;
            goto LABEL_23;
          }
          v13 = 160LL;
        }
        else
        {
          v13 = 159LL;
        }
      }
      else
      {
        v13 = 158LL;
      }
    }
    else
    {
      v13 = 157LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v12);
LABEL_23:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x84,
    (__int64)"shell\\shell32\\syncrootverbs.cpp",
    (const char *)(unsigned int)v6);
LABEL_25:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v7;
}
