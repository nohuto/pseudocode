/*
 * XREFs of ?_AreAllFramesEmpty@CAllUpViewHost@@AEAA_NXZ @ 0x180019688
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x18001A180 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ?IsEmptyFrame@CMultitaskingViewFrame@@UEAA_NXZ @ 0x180015AC0 (-IsEmptyFrame@CMultitaskingViewFrame@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CAllUpViewHost::_AreAllFramesEmpty(CAllUpViewHost *this)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  CMultitaskingViewFrame *v3; // rcx
  __int64 (*v4)(void); // rax
  char result; // al

  v1 = *((_QWORD *)this + 33);
  v2 = v1 + 32LL * *((_QWORD *)this + 34);
  while ( v1 != v2 )
  {
    v3 = *(CMultitaskingViewFrame **)(v1 + 8);
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 136LL);
    if ( (char *)v4 == (char *)CMultitaskingViewFrame::IsEmptyFrame )
      result = CMultitaskingViewFrame::IsEmptyFrame(v3);
    else
      result = v4();
    if ( !result )
      return result;
    v1 += 32LL;
  }
  return 1;
}
