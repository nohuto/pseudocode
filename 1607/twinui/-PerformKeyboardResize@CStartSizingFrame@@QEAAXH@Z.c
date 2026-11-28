/*
 * XREFs of ?PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z @ 0x18037BB74
 * Callers:
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800FBB10 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z @ 0x180189B7C (-CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z @ 0x18037BC00 (-PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z.c)
 */

void __fastcall CStartSizingFrame::PerformKeyboardResize(CStartSizingFrame *this, int a2)
{
  __int64 v2; // rax
  int started; // edi
  __int64 v5; // rax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    started = CStartSizingFrame::CapStartHeightIfNecessary(this, a2 + (int)*(float *)(v2 + 56));
    v5 = *((_QWORD *)this + 2);
    if ( (float)started != *(float *)(v5 + 56) )
    {
      *(float *)(v5 + 56) = (float)started;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), 0LL);
      v6 = CStartSizingFrame::PersistFinalHeight(this, started);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D8,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
          (const char *)(unsigned int)v6);
    }
  }
}
