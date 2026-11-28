/*
 * XREFs of pfnThreadProc @ 0x1800CA260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA2B0 @ 0x1800CA2B0 (sub_1800CA2B0.c)
 *     sub_1800CA344 @ 0x1800CA344 (sub_1800CA344.c)
 *     sub_1800CA3E4 @ 0x1800CA3E4 (sub_1800CA3E4.c)
 */

__int64 __fastcall pfnThreadProc(_QWORD *a1)
{
  int v2; // eax
  __int64 v3; // rsi
  int v4; // ebx

  v2 = sub_1800CA3E4();
  v3 = a1[14];
  v4 = v2;
  sub_1800CA344(a1);
  if ( v4 >= 0 )
    sub_1800CA2B0(v3);
  return 0LL;
}
