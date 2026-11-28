/*
 * XREFs of ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18006AF48
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18006B0FC (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x1803A2100 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180087FA4 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_SetPositioningValues(CProperTreeHost *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // edi
  int v6; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-39h] BYREF
  __int64 v11; // [rsp+28h] [rbp-31h] BYREF
  _DWORD v12[4]; // [rsp+30h] [rbp-29h] BYREF
  int v13[24]; // [rsp+40h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 51))(
         *((_QWORD *)this + 51),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v11);
  v3 = v2;
  if ( v2 < 0 )
  {
    v8 = 317LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v2,
      v10);
    goto LABEL_10;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, 8LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v8 = 322LL;
    goto LABEL_13;
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 51))(
         *((_QWORD *)this + 51),
         &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181,
         &v10);
  v3 = v4;
  if ( v4 < 0 )
  {
    v9 = 325LL;
  }
  else
  {
    v5 = SHIsFileExplorerInTabletMode() + 3;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 72LL))(v11, v13);
    v3 = v4;
    if ( v4 < 0 )
    {
      v9 = 335LL;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 56LL))(v11, v12);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v6 = abs32(v13[0]);
        if ( (int)(v5 * v12[0]) < v6 )
          v5 = v6 / v12[0] + 1;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, v5);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, 8LL);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, 8LL);
        v3 = 0;
        goto LABEL_9;
      }
      v9 = 337LL;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v4,
    v10);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return v3;
}
