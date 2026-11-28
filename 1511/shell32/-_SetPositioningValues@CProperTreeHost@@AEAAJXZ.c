/*
 * XREFs of ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x1800A29B4
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800A26D0 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x1804117F0 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180061DAC (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::_SetPositioningValues(CProperTreeHost *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  char v5; // al
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 51))(
         *((_QWORD *)this + 51),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    v7 = 325LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v2,
      v8);
    goto LABEL_6;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 48LL))(v9, 8LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v7 = 330LL;
    goto LABEL_9;
  }
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 51))(
         *((_QWORD *)this + 51),
         &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181,
         &v8);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x14D,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v4,
      v8);
  }
  else
  {
    v5 = SHIsFileExplorerInTabletMode();
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, (unsigned int)(v5 != 0) + 3);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, 8LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, 8LL);
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v3;
}
