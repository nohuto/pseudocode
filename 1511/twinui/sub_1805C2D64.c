/*
 * XREFs of sub_1805C2D64 @ 0x1805C2D64
 * Callers:
 *     sub_1805C1E60 @ 0x1805C1E60 (sub_1805C1E60.c)
 *     sub_1805C20E0 @ 0x1805C20E0 (sub_1805C20E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C2D64(__int64 a1)
{
  unsigned __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // rdx

  v1 = 0LL;
  for ( *(_BYTE *)(a1 + 28) = 1; v1 < *(_QWORD *)(a1 + 72); *(_BYTE *)(v3 + 72) = 1 )
  {
    result = *(_QWORD *)(a1 + 64);
    v3 = *(_QWORD *)(result + 8 * v1++);
  }
  return result;
}
