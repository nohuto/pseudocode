/*
 * XREFs of sub_18027F510 @ 0x18027F510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18027F510(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F4610;
  v2 = *(_QWORD *)(a1 + 8);
  a2[1] = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 140));
  return a2;
}
