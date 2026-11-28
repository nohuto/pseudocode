/*
 * XREFs of ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1802F5E1C
 * Callers:
 *     _lambda_ca1f3729f67684bd922c5f26b5eb532d_::operator() @ 0x18001BCF8 (_lambda_ca1f3729f67684bd922c5f26b5eb532d_--operator().c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1802F5004 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1802F5398 (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1802F5774 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1802F5D44 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x180091CCC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180156C90 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22@Z @ 0x1802F3C90 (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22@Z.c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1802F4530 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::SendShellNotificationToDVR(
        __int64 a1,
        int a2,
        HWND a3,
        unsigned int a4,
        bool a5,
        _BYTE *a6)
{
  unsigned __int64 v7; // rdi
  bool v9; // bp
  int ActivationFactory; // esi
  char v11; // r13
  const unsigned __int16 *v12; // rdx
  HSTRING v13; // rbx
  int v14; // eax
  BroadcastDVRComponent *v15; // rcx
  unsigned int v17; // [rsp+30h] [rbp-88h] BYREF
  __int64 v18[2]; // [rsp+38h] [rbp-80h] BYREF
  HSTRING string; // [rsp+48h] [rbp-70h] BYREF

  v18[1] = -2LL;
  v17 = a4;
  v7 = a2;
  v18[0] = 0LL;
  v9 = 0;
  ActivationFactory = 0;
  v11 = a4 & 1;
  if ( !BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)a1) )
    goto LABEL_13;
  if ( (unsigned int)(v7 - 4) <= 0x1A )
    goto LABEL_12;
  if ( !*(_BYTE *)(a1 + 369) )
  {
    if ( !*a6 )
      goto LABEL_13;
    if ( (_DWORD)v7 == 1 )
      goto LABEL_8;
    if ( (_DWORD)v7 != 3 )
      goto LABEL_13;
  }
  if ( (unsigned int)(v7 - 1) > 2 )
    goto LABEL_13;
LABEL_8:
  if ( (!*(_DWORD *)(a1 + 372) || *(_BYTE *)(a1 + 370)) && (!*(_DWORD *)(a1 + 376) || *(_BYTE *)(a1 + 371)) )
LABEL_12:
    v9 = 1;
LABEL_13:
  if ( v7 >= 0x1F )
    v12 = L"UNKNOWN";
  else
    v12 = off_1806281C0[v7];
  GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(v7, (const WCHAR *)v12, a3, v11, a5, v9);
  if ( v9 )
  {
    v13 = *Windows::Internal::StringReference::StringReference(
             &string,
             L"Windows.Media.Capture.Internal.AppCaptureShell");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    ActivationFactory = RoGetActivationFactory(v13, &GUID_1fc4ea77_38de_44ba_8dff_74ba9b15674d, v18);
    if ( ActivationFactory >= 0 )
    {
      *a6 = 1;
      v14 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, _QWORD))(*(_QWORD *)v18[0] + 64LL))(
              v18[0],
              a3,
              v17,
              (unsigned int)v7);
LABEL_25:
      ActivationFactory = v14;
    }
  }
  else if ( BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)a1) )
  {
    v17 = 1;
    SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", (const WCHAR *)L"ShowStartupPanel", &v17);
    if ( v17 )
    {
      if ( a3 && a5 && (_DWORD)v7 == 2 )
      {
        *a6 = 1;
        v14 = BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(v15, a3);
        goto LABEL_25;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  return (unsigned int)ActivationFactory;
}
