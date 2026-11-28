/*
 * XREFs of ?_DismissView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z @ 0x18041B740
 * Callers:
 *     ?OnInputProcessorChanged@TouchKeyboardExperienceManager@@UEAAJPEAUMsgString@@@Z @ 0x18041AC20 (-OnInputProcessorChanged@TouchKeyboardExperienceManager@@UEAAJPEAUMsgString@@@Z.c)
 *     ?_OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x18041BC60 (-_OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@S.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJ_N0@Z @ 0x18041A968 (-NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJ_N0@Z.c)
 *     ?DeInitialize@KeyboardExperienceClientAdapter@@QEAAXXZ @ 0x18041C018 (-DeInitialize@KeyboardExperienceClientAdapter@@QEAAXXZ.c)
 */

__int64 __fastcall TouchKeyboardExperienceManager::_DismissView(
        TouchKeyboardExperienceManager *this,
        struct KBViewInfo *a2)
{
  __int64 *v2; // rbx
  KeyboardExperienceClientAdapter *v4; // rcx
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  TouchKeyboardExperienceManager *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 384);
  v4 = (KeyboardExperienceClientAdapter *)*((_QWORD *)this + 48);
  if ( v4 )
  {
    KeyboardExperienceClientAdapter::DeInitialize(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  if ( *((_QWORD *)a2 + 1) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 32LL))(*((_QWORD *)this + 43));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32A,
        (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
  }
  if ( *(_QWORD *)a2 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a2 + 120LL))(*(_QWORD *)a2, 0LL);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 815LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2 + 1);
  v7 = TouchKeyboardExperienceManager::NotifyCurrentVisibilityState(v11, 0, 0);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 821LL;
    goto LABEL_9;
  }
  return 0LL;
}
