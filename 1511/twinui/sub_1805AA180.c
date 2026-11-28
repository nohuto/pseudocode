/*
 * XREFs of sub_1805AA180 @ 0x1805AA180
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1805AAEC0 @ 0x1805AAEC0 (sub_1805AAEC0.c)
 *     sub_1805AB6F8 @ 0x1805AB6F8 (sub_1805AB6F8.c)
 */

__int64 __fastcall sub_1805AA180(__int64 a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 i; // rdx
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h]

  sub_1805AB6F8();
  v2 = 0LL;
  v5[1] = 1LL;
  v5[0] = 0LL;
  for ( i = 0LL; i < 2; ++i )
    HIDWORD(v5[i]) = *(_DWORD *)(a1 + 4LL * SLODWORD(v5[i]) + 592);
  memset((void *)(a1 + 592), 0, 0x74uLL);
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_DWORD *)(a1 + 708) = 3;
  do
  {
    result = sub_1805AAEC0(a1, LODWORD(v5[v2]), HIDWORD(v5[v2]));
    ++v2;
  }
  while ( v2 < 2 );
  return result;
}
