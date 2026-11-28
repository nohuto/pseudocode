/*
 * XREFs of ?PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z @ 0x18027945C
 * Callers:
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180041290 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z @ 0x1800B5FE8 (-CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z @ 0x1802794E4 (-PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z.c)
 */

void __fastcall CStartSizingFrame::PerformKeyboardResize(CStartSizingFrame *this, int requestedDiff)
{
  CSingleViewShellExperience *m_view; // rax
  int started; // edi
  CSingleViewShellExperience *v5; // rax
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  m_view = this->m_view;
  if ( m_view )
  {
    started = CStartSizingFrame::CapStartHeightIfNecessary(this, requestedDiff + (int)m_view->_desiredSize.Height);
    v5 = this->m_view;
    if ( (float)started != v5->_desiredSize.Height )
    {
      v5->_desiredSize.Height = (float)started;
      this->m_callback->UpdatePosition(this->m_callback, 0);
      v6 = CStartSizingFrame::PersistFinalHeight(this, started);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1F6u,
          "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
          v6);
    }
  }
}
