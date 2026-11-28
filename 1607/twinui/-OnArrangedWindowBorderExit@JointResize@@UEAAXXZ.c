/*
 * XREFs of ?OnArrangedWindowBorderExit@JointResize@@UEAAXXZ @ 0x180100F00
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800FEB0C (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x180100DF0 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RegisterRawInput@JointResize@@AEAAX_N@Z @ 0x180100CA4 (-RegisterRawInput@JointResize@@AEAAX_N@Z.c)
 *     ?RegisterViewChanges@JointResize@@AEAAX_N@Z @ 0x180100D20 (-RegisterViewChanges@JointResize@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JointResize::OnArrangedWindowBorderExit(JointResize *this)
{
  char *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = (char *)this - 64;
  JointResize::RegisterRawInput((JointResize *)((char *)this - 64), 0);
  if ( !*((_BYTE *)this + 136) )
  {
    v3 = *((_QWORD *)v1 + 18);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 18);
    }
    JointResize::RegisterViewChanges((JointResize *)v1, 0);
    *((_WORD *)v1 + 100) = 0;
    v4 = *((_QWORD *)v1 + 20);
    if ( v4 )
    {
      *((_QWORD *)v1 + 20) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = *((_QWORD *)v1 + 21);
    if ( v5 )
    {
      *((_QWORD *)v1 + 21) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    *((_QWORD *)v1 + 26) = 0LL;
    v6 = *((_QWORD *)v1 + 22);
    if ( v6 )
    {
      *((_QWORD *)v1 + 22) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    *((_QWORD *)v1 + 27) = 0LL;
    *((_DWORD *)v1 + 66) = -2;
    v1[384] = 0;
  }
}
