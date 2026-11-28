/*
 * XREFs of sub_180459D50 @ 0x180459D50
 * Callers:
 *     sub_180456C50 @ 0x180456C50 (sub_180456C50.c)
 *     sub_18045F1E8 @ 0x18045F1E8 (sub_18045F1E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18045F5BC @ 0x18045F5BC (sub_18045F5BC.c)
 */

__int64 __fastcall sub_180459D50(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 *v2; // rdi

  v1 = 0;
  v2 = (__int64 *)(a1 + 352);
  if ( *(_QWORD *)(a1 + 352) )
  {
    v1 = sub_18045F5BC(a1, *v2, 0LL);
    sub_180008184(v2);
  }
  return v1;
}
