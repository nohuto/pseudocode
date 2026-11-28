/*
 * XREFs of sub_1803C8D00 @ 0x1803C8D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803C8870 @ 0x1803C8870 (sub_1803C8870.c)
 */

__int64 __fastcall sub_1803C8D00(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rdx

  v4 = *(_QWORD *)(a1 + 408);
  v5 = 0LL;
  if ( v4 )
    v5 = v4 + 8;
  sub_1803C8870((__int64 *)(a1 + 72), v5, a3, a4);
  return 0LL;
}
