/*
 * XREFs of ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180475AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18008102C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     wcscmp_0 @ 0x180128120 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$TMCPromptActivated@AEAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SAXAEAW4_TABLETMODESTATE@@$$QEA_N@Z @ 0x180475434 (--$TMCPromptActivated@AEAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SAXAEAW4_TABLETMO.c)
 */

__int64 __fastcall TabletModeToast::Activate(
        TabletModeToast *this,
        const wchar_t *appUserModelId,
        const wchar_t *invokedArgs,
        const NOTIFICATION_USER_INPUT_DATA *data,
        unsigned int count)
{
  _TABLETMODESTATE *p_m_mode; // rsi
  int v8; // ebx
  HRESULT v9; // eax
  bool v10; // sf
  int Instance; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  IServiceProvider *ptr; // rbx
  HRESULT v15; // eax
  unsigned int yes; // [rsp+30h] [rbp-20h] BYREF
  _TMCTRIGGER trigger; // [rsp+34h] [rbp-1Ch] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> provider; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeController> controller; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  int lpData; // [rsp+80h] [rbp+30h] BYREF

  if ( !*invokedArgs )
    return 0LL;
  p_m_mode = &this->m_mode;
  if ( swscanf_s(invokedArgs, L"%u %u %u", &yes, &this->m_mode, &trigger) != 3 )
    return 2147500037LL;
  v8 = 1;
  if ( count == 1 && data && !wcscmp_0(data->Key, L"setting") )
  {
    if ( !wcscmp_0(data->Value, L"neverPrompt") )
      v8 = yes != 0 ? 2 : 0;
    lpData = v8;
    v9 = _RegSetKeyValue(
           (HKEY__ *)0xFFFFFFFF80000001LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           L"ConvertibleSlateModePromptPreference",
           4u,
           (BYTE *)&lpData,
           4u);
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v9 = (unsigned __int16)v9 | 0x80070000;
      v10 = v9 < 0;
    }
    if ( v10 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x77u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v9);
  }
  LOBYTE(lpData) = yes != 0;
  TabletModeControllerTelemetry::TMCPromptActivated<enum _TABLETMODESTATE &,bool>(p_m_mode, (bool *)&lpData);
  if ( !yes )
    return 0LL;
  controller.ptr_ = 0LL;
  provider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&provider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&provider.ptr_);
  v12 = Instance;
  if ( Instance >= 0 )
  {
    ptr = provider.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&controller);
    Instance = ptr->QueryService(
                 ptr,
                 &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                 &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                 (void **)&controller.ptr_);
    v12 = Instance;
    if ( Instance >= 0 )
    {
      v15 = controller.ptr_->SetMode(controller.ptr_, *p_m_mode, trigger);
      v12 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x8Bu,
          "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
          v15);
      goto LABEL_22;
    }
    v13 = 138;
  }
  else
  {
    v13 = 137;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    Instance);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&provider);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&controller);
  return v12;
}
