/*
 * XREFs of sub_1801DF464 @ 0x1801DF464
 * Callers:
 *     sub_1801DF658 @ 0x1801DF658 (sub_1801DF658.c)
 *     sub_180279900 @ 0x180279900 (sub_180279900.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DF464(__int64 a1, unsigned __int64 *a2, _DWORD *a3, unsigned __int64 *a4)
{
  unsigned int v5; // r9d
  unsigned __int64 v6; // rax

  v5 = 0;
  if ( a2 )
  {
    v6 = *a2;
  }
  else
  {
    if ( !a3 )
      return (unsigned int)dwmapi_162(*(_QWORD *)(a1 + 576), (*(unsigned __int8 *)(a1 + 600) >> 4) & 1, a4);
    v6 = __PAIR64__(a3[3] - a3[1], a3[2] - *a3);
  }
  *a4 = v6;
  return v5;
}
