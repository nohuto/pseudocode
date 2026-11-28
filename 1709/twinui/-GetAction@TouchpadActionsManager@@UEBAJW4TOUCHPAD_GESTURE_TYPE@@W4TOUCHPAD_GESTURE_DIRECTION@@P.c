/*
 * XREFs of ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x18043ED40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator() @ 0x18043EC88 (_lambda_2df82a1b8086591ea2fbe8fc9e67f433_--operator().c)
 *     ?TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z @ 0x18043FE9C (-TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x18044028C (-TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadActionsManager::GetAction(
        TouchpadActionsManager *this,
        __int64 type,
        __int64 direction,
        ITouchpadAction **targetAction)
{
  TOUCHPAD_GESTURE_DIRECTION v5; // esi
  TOUCHPAD_GESTURE_TYPE v6; // r14d
  HRESULT Instance; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  HRESULT v11; // eax
  unsigned int v12; // edx
  VolumeAction v13; // ecx
  const _GUID *v14; // r8
  IAudioFlyoutController *v15; // rcx
  IAudioFlyoutController *ptr; // rcx
  const _GUID *v17; // rdx
  const _GUID *v18; // rdx
  TouchpadActionsManager::GetAction::__l2::<lambda_2df82a1b8086591ea2fbe8fc9e67f433> createKeyboardAction; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ITouchpadAction> touchpadAction; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IAudioFlyoutController> audioFlyoutController; // [rsp+80h] [rbp+30h] BYREF
  PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION userSetting; // [rsp+98h] [rbp+48h] BYREF

  v22 = -2LL;
  v5 = (int)direction;
  v6 = (int)type;
  *targetAction = 0LL;
  touchpadAction.ptr_ = 0LL;
  Instance = this->m_touchpadSettingsManager.ptr_->GetGestureAction(
               this->m_touchpadSettingsManager.ptr_,
               (TOUCHPAD_GESTURE_TYPE)type,
               (TOUCHPAD_GESTURE_DIRECTION)direction,
               &userSetting);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v10 = 37;
LABEL_52:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      Instance);
    goto LABEL_56;
  }
  createKeyboardAction.touchpadAction = &touchpadAction;
  if ( userSetting > PTP_SLIDEACTION_CUSTOM_KEYBOARD )
    goto LABEL_53;
  if ( userSetting == PTP_SLIDEACTION_CUSTOM_KEYBOARD )
  {
    Instance = this->m_touchpadSettingsManager.ptr_->GetGestureActionParameters(
                 this->m_touchpadSettingsManager.ptr_,
                 v6,
                 v5,
                 (unsigned int *)&audioFlyoutController);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v10 = 49;
      goto LABEL_52;
    }
    Instance = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
                 (Microsoft::WRL::ComPtr<ITaskService> **)&createKeyboardAction,
                 (unsigned __int16)audioFlyoutController.ptr_,
                 WORD1(audioFlyoutController.ptr_));
    v9 = Instance;
    if ( Instance < 0 )
    {
      v10 = 51;
      goto LABEL_52;
    }
    goto LABEL_53;
  }
  if ( userSetting <= PTP_SLIDEACTION_SNAPACTION_UP )
  {
    switch ( userSetting )
    {
      case PTP_SLIDEACTION_SNAPACTION_UP:
        Instance = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
                     (Microsoft::WRL::ComPtr<ITaskService> **)&createKeyboardAction,
                     4u,
                     0x26u);
        v9 = Instance;
        if ( Instance < 0 )
        {
          v10 = 86;
          goto LABEL_52;
        }
        break;
      case PTP_SLIDEACTION_FOCUSAPP:
        Instance = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
                     (Microsoft::WRL::ComPtr<ITaskService> **)&createKeyboardAction,
                     4u,
                     0x24u);
        v9 = Instance;
        if ( Instance < 0 )
        {
          v10 = 56;
          goto LABEL_52;
        }
        break;
      case PTP_SLIDEACTION_VIRTUALDESKTOP_CREATE:
        Instance = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
                     (Microsoft::WRL::ComPtr<ITaskService> **)&createKeyboardAction,
                     5u,
                     0x44u);
        v9 = Instance;
        if ( Instance < 0 )
        {
          v10 = 61;
          goto LABEL_52;
        }
        break;
      case PTP_SLIDEACTION_VIRTUALDESKTOP_DELETE:
        Instance = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
                     (Microsoft::WRL::ComPtr<ITaskService> **)&createKeyboardAction,
                     5u,
                     0x73u);
        v9 = Instance;
        if ( Instance < 0 )
        {
          v10 = 66;
          goto LABEL_52;
        }
        break;
      case PTP_SLIDEACTION_NAVIGATION_FORWARD:
        Instance = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
                     (Microsoft::WRL::ComPtr<ITaskService> **)&createKeyboardAction,
                     0,
                     0xA7u);
        v9 = Instance;
        if ( Instance < 0 )
        {
          v10 = 71;
          goto LABEL_52;
        }
        break;
      case PTP_SLIDEACTION_NAVIGATION_BACKWARD:
        Instance = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
                     (Microsoft::WRL::ComPtr<ITaskService> **)&createKeyboardAction,
                     0,
                     0xA6u);
        v9 = Instance;
        if ( Instance < 0 )
        {
          v10 = 76;
          goto LABEL_52;
        }
        break;
      case PTP_SLIDEACTION_SNAPACTION_LEFT:
        Instance = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
                     (Microsoft::WRL::ComPtr<ITaskService> **)&createKeyboardAction,
                     4u,
                     0x25u);
        v9 = Instance;
        if ( Instance < 0 )
        {
          v10 = 81;
          goto LABEL_52;
        }
        break;
    }
    goto LABEL_53;
  }
  switch ( userSetting )
  {
    case PTP_SLIDEACTION_SNAPACTION_RIGHT:
      Instance = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
                   (Microsoft::WRL::ComPtr<ITaskService> **)&createKeyboardAction,
                   4u,
                   0x27u);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = 91;
        goto LABEL_52;
      }
      goto LABEL_53;
    case PTP_SLIDEACTION_SNAPACTION_DOWN:
      Instance = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(
                   (Microsoft::WRL::ComPtr<ITaskService> **)&createKeyboardAction,
                   4u,
                   0x28u);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = 96;
        goto LABEL_52;
      }
      goto LABEL_53;
    case PTP_SLIDEACTION_MEDIA_NEXT:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&touchpadAction);
      Instance = TouchpadMediaAction_CreateInstance(MediaPlaybackCommand_Next, v18, (void **)&touchpadAction.ptr_);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = 101;
        goto LABEL_52;
      }
      goto LABEL_53;
    case PTP_SLIDEACTION_MEDIA_PREVIOUS:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&touchpadAction);
      Instance = TouchpadMediaAction_CreateInstance(MediaPlaybackCommand_Previous, v17, (void **)&touchpadAction.ptr_);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = 106;
        goto LABEL_52;
      }
      goto LABEL_53;
  }
  if ( userSetting != PTP_SLIDEACTION_VOLUME_MUTE )
  {
LABEL_53:
    if ( touchpadAction.ptr_ )
    {
      touchpadAction.ptr_->AddRef(touchpadAction.ptr_);
      *targetAction = touchpadAction.ptr_;
      v9 = 0;
    }
    else
    {
      v9 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Bu,
        "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
        -2147024809);
    }
    goto LABEL_56;
  }
  audioFlyoutController.ptr_ = 0LL;
  v11 = this->m_serviceProvider.ptr_->QueryService(
          this->m_serviceProvider.ptr_,
          &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
          &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
          (void **)&audioFlyoutController);
  v9 = v11;
  if ( v11 < 0 )
  {
    v12 = 112;
    goto LABEL_36;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&touchpadAction);
  v11 = TouchpadVolumeAction_CreateInstance(v13, audioFlyoutController.ptr_, v14, (void **)&touchpadAction.ptr_);
  v9 = v11;
  if ( v11 >= 0 )
  {
    ptr = audioFlyoutController.ptr_;
    if ( audioFlyoutController.ptr_ )
    {
      audioFlyoutController.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    goto LABEL_53;
  }
  v12 = 113;
LABEL_36:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
    v11);
  v15 = audioFlyoutController.ptr_;
  if ( audioFlyoutController.ptr_ )
  {
    audioFlyoutController.ptr_ = 0LL;
    v15->Release(v15);
  }
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&touchpadAction);
  return v9;
}
