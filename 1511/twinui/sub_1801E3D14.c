/*
 * XREFs of sub_1801E3D14 @ 0x1801E3D14
 * Callers:
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_1803FCF60 @ 0x1803FCF60 (sub_1803FCF60.c)
 * Callees:
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 __fastcall sub_1801E3D14(_QWORD *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_1800905C0((volatile signed __int32 **)(*a1 + 8 * a2), a2, a3, a4);
  v7 = a1[1];
  if ( a2 != v7 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v7 - a2) - 8);
  --a1[1];
  return 0LL;
}
