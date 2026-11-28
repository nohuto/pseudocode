/*
 * XREFs of sub_1803C2D90 @ 0x1803C2D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_1803C2D90(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  if ( a2 )
  {
    v3 = sub_18057D958(a2, qword_180761380);
    if ( v3 )
      *(_QWORD *)(a1 + 24) = v3 + 400;
  }
  return 0LL;
}
