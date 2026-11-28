/*
 * XREFs of ?_ShowFrames@CAllUpViewHost@@AEAAJXZ @ 0x180019610
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x18001A180 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x18013E0A0 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_ShowFrames(CAllUpViewHost *this)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  CMultitaskingViewFrame *v3; // rcx
  __int64 (__fastcall *v4)(CMultitaskingViewFrame *__hidden); // rax
  int v5; // eax
  unsigned int v6; // esi
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 33);
  v2 = v1 + 32LL * *((_QWORD *)this + 34);
  while ( 1 )
  {
    if ( v1 == v2 )
      return 0LL;
    v3 = *(CMultitaskingViewFrame **)(v1 + 8);
    v4 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *__hidden))(*(_QWORD *)v3 + 56LL);
    v5 = v4 == CMultitaskingViewFrame::Show ? CMultitaskingViewFrame::Show(v3) : ((__int64 (*)(void))v4)();
    v6 = v5;
    if ( v5 < 0 )
      break;
    v1 += 32LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x38C,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
    (const char *)(unsigned int)v5,
    v8);
  return v6;
}
