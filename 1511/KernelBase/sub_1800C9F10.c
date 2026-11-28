/*
 * XREFs of sub_1800C9F10 @ 0x1800C9F10
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall sub_1800C9F10(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v5; // ebx

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
  {
    v5 = *a4;
    memset_0(a4, 0, *a4);
    *a4 = v5;
  }
  return 0LL;
}
