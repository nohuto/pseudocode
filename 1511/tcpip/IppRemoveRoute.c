/*
 * XREFs of IppRemoveRoute @ 0x1C0156470
 * Callers:
 *     IppDeleteUnicastRoute @ 0x1C008E254 (IppDeleteUnicastRoute.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppRemoveRoute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *result; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx

  if ( PtGetData(a1, a2, a3, a4) == a1 )
    PtSetData(a1, *(_QWORD *)(a1 + 8) - 8LL);
  result = (_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(a1 + 16);
  if ( *(_QWORD *)(v6 + 8) != a1 + 8 || (_QWORD *)*v7 != result )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *result = result;
  return result;
}
