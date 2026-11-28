/*
 * XREFs of _ViewManagerBridge::OnConnected_::_1_::catch$0 @ 0x1801F97F7
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResultException@wil@@UEAA@XZ @ 0x180038BAC (--1ResultException@wil@@UEAA@XZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ViewManagerBridge::OnConnected_::_1_::catch_0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(*(_QWORD *)(a2 + 104) + 132LL) = *(_DWORD *)(a2 + 156);
  wil::ResultException::~ResultException((wil::ResultException *)(a2 + 128));
  return &loc_180124959;
}
