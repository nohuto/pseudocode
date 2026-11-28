/*
 * XREFs of _std::make_shared_BroadcastDVRActiveAppInfo__::_1_::dtor$1 @ 0x180163E66
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@XZ @ 0x1801BD7A0 (--1-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_shared_BroadcastDVRActiveAppInfo__::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<BroadcastDVRActiveAppInfo>::~shared_ptr<BroadcastDVRActiveAppInfo>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
