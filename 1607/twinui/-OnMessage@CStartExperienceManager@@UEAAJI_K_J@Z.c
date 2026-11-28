/*
 * XREFs of ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z @ 0x1800FB870
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ??$DoInvoke@V_lambda_244dbfcaa012657baec2d7fdc65cd0d6_@@@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_244dbfcaa012657baec2d7fdc65cd0d6_@@@Z @ 0x18018E9A8 (--$DoInvoke@V_lambda_244dbfcaa012657baec2d7fdc65cd0d6_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z @ 0x18035F57C (-StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z.c)
 */

__int64 __fastcall CStartExperienceManager::OnMessage(
        CStartExperienceManager *this,
        int a2,
        CStartExperienceManager *a3,
        const WCHAR *a4)
{
  char *v6; // rcx
  __int64 v7; // rdx
  char *v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+38h] [rbp-10h]

  if ( a2 == 26 )
  {
    if ( !a4 || CompareStringOrdinal(a4, -1, L"ImmersiveColorSet", -1, 0) != 2 )
      return 0LL;
    v6 = (char *)this - 48;
    v7 = 0LL;
LABEL_11:
    CStartExperienceManager::StartThemeChanged(v6, v7);
    return 0LL;
  }
  if ( a2 == 798 )
  {
    v6 = (char *)this - 48;
    v7 = 1LL;
    goto LABEL_11;
  }
  if ( a2 == 1025 && a3 == (CStartExperienceManager *)((char *)this - 48) )
  {
    v8 = (char *)this - 48;
    v9 = (int)a4;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_244dbfcaa012657baec2d7fdc65cd0d6_>(
      (char *)this + 224,
      &v8);
  }
  return 0LL;
}
