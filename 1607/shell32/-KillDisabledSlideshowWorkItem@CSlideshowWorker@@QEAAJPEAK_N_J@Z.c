/*
 * XREFs of ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180556EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x180066FF0 (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180067008 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     Template_zqqq @ 0x180558C70 (Template_zqqq.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18055AA78 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x18055AD44 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 */

__int64 __fastcall CSlideshowWorker::KillDisabledSlideshowWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  int v5; // edx
  int v6; // ecx
  _DWORD v8[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h]
  int v10; // [rsp+48h] [rbp-28h]
  int v11; // [rsp+4Ch] [rbp-24h]
  int v12; // [rsp+50h] [rbp-20h]
  LPARAM lParam[2]; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0;
  v8[1] = 0;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  *((_BYTE *)this + 592) = 1;
  v8[0] = 1800000;
  v8[2] = 1000;
  if ( (int)CSlideshowSettings::Load((CSlideshowSettings *)v8, 0) >= 0 )
  {
    CSlideshowSettings::SetFileSource((CSlideshowSettings *)v8, 0LL);
    v11 = 4;
    CSlideshowSettings::Apply((CSlideshowSettings *)v8, 1);
  }
  lParam[1] = 0LL;
  lParam[0] = 1LL;
  EnumWindows(UpdatePersonalizationWindowsProc, (LPARAM)lParam);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zqqq(v6, v5, (unsigned int)L"CSlideshowWorker::KillDisabledSlideshowWorkItem", 0, *a2, a3);
  CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)v8);
  return 0LL;
}
