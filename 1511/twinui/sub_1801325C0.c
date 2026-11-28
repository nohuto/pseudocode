/*
 * XREFs of sub_1801325C0 @ 0x1801325C0
 * Callers:
 *     sub_180104594 @ 0x180104594 (sub_180104594.c)
 *     sub_18054AC60 @ 0x18054AC60 (sub_18054AC60.c)
 *     sub_180563AA0 @ 0x180563AA0 (sub_180563AA0.c)
 *     sub_1805641D0 @ 0x1805641D0 (sub_1805641D0.c)
 *     sub_18057C298 @ 0x18057C298 (sub_18057C298.c)
 *     sub_1805C3778 @ 0x1805C3778 (sub_1805C3778.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1801325C0(int a1, int a2)
{
  _DWORD *v2; // r8
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rax
  int v7; // eax

  v2 = 0LL;
  if ( a1 > 0 )
  {
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v2 = v6;
    if ( v6 )
    {
      v6[5] = a1;
      if ( 0x7FFFFFFF / a1 < a2 )
        a2 = 0x7FFFFFFF / a1;
      v7 = 1;
      if ( a2 > 1 )
        v7 = a2;
      v2[6] = v7;
    }
  }
  return v2;
}
