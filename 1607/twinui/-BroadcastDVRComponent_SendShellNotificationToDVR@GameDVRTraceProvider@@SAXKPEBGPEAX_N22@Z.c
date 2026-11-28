/*
 * XREFs of ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22@Z @ 0x1802F3C90
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1802F5E1C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180156100 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1801562EC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180156400 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_N@GameDVRTraceProvider@@SAXAEAKAEAPEBGAEAPEAXAEA_N33@Z @ 0x1802F253C (--$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_N@Game.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(
        int a1,
        const WCHAR *a2,
        void *a3,
        char a4,
        bool a5,
        bool a6)
{
  int v7; // [rsp+38h] [rbp-C8h]
  __int64 v8; // [rsp+38h] [rbp-C8h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  _BYTE v11[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  void *v13; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v14; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v16; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v17; // [rsp+868h] [rbp+768h] BYREF

  v12 = a1;
  v14 = a2;
  v13 = a3;
  v11[0] = a4;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_SendShellNotificationToDVR");
  v7 = v12;
  StringCchPrintfExW(v16, v17, &v16, &v17, 0, (wchar_t *)L"%S=%u ", "notificationType", v7);
  StringCchPrintfExW(v16, v17, &v16, &v17, 0, (wchar_t *)L"%S=\"%s\" ", "pwszNotificationType", a2);
  StringCchPrintfExW(v16, v17, &v16, &v17, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v13);
  LODWORD(v8) = v11[0];
  StringCchPrintfExW(v16, v17, &v16, &v17, 0, (wchar_t *)L"%S=%d ", "fIsGame", v8);
  LODWORD(v9) = a5;
  StringCchPrintfExW(v16, v17, &v16, &v17, 0, (wchar_t *)L"%S=%d ", "fLaunchOverlay", v9);
  LODWORD(v10) = a6;
  StringCchPrintfExW(v16, v17, &v16, &v17, 0, (wchar_t *)L"%S=%d ", "fSendNotificationToDVR", v10);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &>(
    (__int64)&v12,
    &v14,
    (__int64)&v13,
    (__int64)v11,
    (__int64)&a5,
    (__int64)&a6);
}
