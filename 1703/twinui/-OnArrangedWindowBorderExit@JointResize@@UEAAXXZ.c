/*
 * XREFs of ?OnArrangedWindowBorderExit@JointResize@@UEAAXXZ @ 0x1800CFB60
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180067250 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800CFA70 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterRawInput@JointResize@@AEAAX_N@Z @ 0x1800CFAE4 (-RegisterRawInput@JointResize@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JointResize::OnArrangedWindowBorderExit(JointResize *this)
{
  const wchar_t **p_contextMessage; // rdi
  const wchar_t *v3; // rcx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_contextMessage = &this[-1].m_activity.m_activityData.m_failure.m_failureInfo.callContextCurrent.contextMessage;
  JointResize::RegisterRawInput((JointResize *)((char *)this - 64), 0);
  if ( !LOBYTE(this->m_settingsCache.ptr_) )
  {
    v3 = p_contextMessage[18];
    if ( v3 )
    {
      (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v3 + 32LL))(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_contextMessage + 18);
    }
    if ( *((_DWORD *)p_contextMessage + 100) )
    {
      v4 = (*(__int64 (__fastcall **)(const wchar_t *))(*(_QWORD *)p_contextMessage[14] + 96LL))(p_contextMessage[14]);
      if ( v4 >= 0 )
        *((_DWORD *)p_contextMessage + 100) = 0;
      else
        wil::details::in1diag3::_Log_Hr(retaddr, 0x1EFu, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v4);
    }
    *((_WORD *)p_contextMessage + 100) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_contextMessage + 20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_contextMessage + 21);
    p_contextMessage[26] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_contextMessage + 22);
    p_contextMessage[27] = 0LL;
    *((_DWORD *)p_contextMessage + 66) = -2;
    *((_BYTE *)p_contextMessage + 392) = 0;
  }
}
