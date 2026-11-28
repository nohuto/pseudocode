/*
 * XREFs of sub_180006AC0 @ 0x180006AC0
 * Callers:
 *     sub_1800054FC @ 0x1800054FC (sub_1800054FC.c)
 *     sub_1803E8600 @ 0x1803E8600 (sub_1803E8600.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_1801343F8 @ 0x1801343F8 (sub_1801343F8.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 */

__int64 __fastcall sub_180006AC0(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  sub_180006C98();
  sub_1801343F8(a1 + 8, a2 + 8);
  sub_180006C34(a1 + 16, a2 + 16);
  v4 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(a1 + 24) != v4 )
  {
    v6 = v4;
    sub_180006B9C(&v6);
    v6 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = v4;
    sub_1801357AC(&v6);
  }
  return a1;
}
