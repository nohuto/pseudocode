/*
 * XREFs of sub_180132630 @ 0x180132630
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 *     sub_1801285F0 @ 0x1801285F0 (sub_1801285F0.c)
 *     sub_1801E3C34 @ 0x1801E3C34 (sub_1801E3C34.c)
 *     sub_1805639E0 @ 0x1805639E0 (sub_1805639E0.c)
 *     sub_18056DDB0 @ 0x18056DDB0 (sub_18056DDB0.c)
 *     sub_1805C37A8 @ 0x1805C37A8 (sub_1805C37A8.c)
 * Callees:
 *     sub_18057671C @ 0x18057671C (sub_18057671C.c)
 */

__int64 __fastcall sub_180132630(LPVOID *lpMem)
{
  unsigned int v1; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax

  v1 = 0;
  if ( !lpMem )
    return 1LL;
  if ( lpMem[1] )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, lpMem[1]) && (int)sub_18057671C() < 0 )
      return 0LL;
  }
  v4 = GetProcessHeap();
  if ( HeapFree(v4, 0, lpMem) || (int)sub_18057671C() >= 0 )
    return 1;
  return v1;
}
