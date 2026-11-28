/*
 * XREFs of ?GetMonitor@CSwitchItemElement@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802FB020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetMonitor(CSwitchItemElement *this, HMONITOR__ **pMonitor)
{
  return (*(__int64 (__fastcall **)(_QWORD, HMONITOR__ **))(**(_QWORD **)&this->_metrics.textMargins.cyTopHeight + 72LL))(
           *(_QWORD *)&this->_metrics.textMargins.cyTopHeight,
           pMonitor);
}
