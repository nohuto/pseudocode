/*
 * XREFs of sub_180395A80 @ 0x180395A80
 * Callers:
 *     sub_180165310 @ 0x180165310 (sub_180165310.c)
 *     sub_180165320 @ 0x180165320 (sub_180165320.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180395A80(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  _BOOL8 result; // rax

  v3 = 0LL;
  result = *(_QWORD *)(a2 + 8) == (_QWORD)off_18075D750;
  if ( *(_UNKNOWN **)(a2 + 8) == off_18075D750 )
    v3 = a2 - 8;
  *a3 = v3;
  return result;
}
