/*
 * XREFs of ?TabletModeChanged@ShellPositionerManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1804163D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerManager::TabletModeChanged(ShellPositionerManager *this, _TABLETMODESTATE tabletMode)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( tabletMode != LODWORD(this->_rgPublish._parray) )
  {
    v4 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IApplicationViewCollection> *, bool, bool))this[-1].m_viewCollection.ptr_[5].__vftable)(
           &this[-1].m_viewCollection,
           LODWORD(this->_rgPublish._parray) == 1,
           tabletMode == TABLETMODESTATE_TABLETMODE);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1B3u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        v4);
    LODWORD(this->_rgPublish._parray) = tabletMode;
  }
  return 0LL;
}
