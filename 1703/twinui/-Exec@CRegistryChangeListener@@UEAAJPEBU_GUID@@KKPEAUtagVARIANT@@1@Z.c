/*
 * XREFs of ?Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1804AC8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x1800AFE30 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     SetThreadpoolWait_0 @ 0x180121054 (SetThreadpoolWait_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryChangeListener::Exec(
        CRegistryChangeListener *this,
        const _GUID *pguidCmdGroup,
        unsigned int nCmdID,
        unsigned int __formal)
{
  unsigned int v4; // ebx
  __int64 v6; // rax

  v4 = 0;
  if ( this->_pfnCallback )
  {
    if ( !pguidCmdGroup )
      return (unsigned int)-2147221248;
    v6 = *(_QWORD *)&CGID_NotifyRegistryChange.Data1 - *(_QWORD *)&pguidCmdGroup->Data1;
    if ( *(_QWORD *)&CGID_NotifyRegistryChange.Data1 == *(_QWORD *)&pguidCmdGroup->Data1 )
      v6 = *(_QWORD *)CGID_NotifyRegistryChange.Data4 - *(_QWORD *)pguidCmdGroup->Data4;
    if ( v6 || nCmdID )
    {
      return (unsigned int)-2147221248;
    }
    else
    {
      CRegistryChangeListener::_RestoreChangeCallback(this);
      SetThreadpoolWait_0(this->_ptpWait, this->_hEvent, 0LL);
      this->_pfnCallback(this->_pvContext);
    }
  }
  return v4;
}
