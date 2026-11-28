/*
 * XREFs of sub_180224248 @ 0x180224248
 * Callers:
 *     sub_180223D68 @ 0x180223D68 (sub_180223D68.c)
 *     sub_180223E80 @ 0x180223E80 (sub_180223E80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180223D14 @ 0x180223D14 (sub_180223D14.c)
 *     sub_1802253E0 @ 0x1802253E0 (sub_1802253E0.c)
 */

__int64 __fastcall sub_180224248(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v8 = 0LL;
  v7 = 0LL;
  if ( (int)sub_180223D14(a2, &v8) >= 0 && (int)sub_180223D14(a3, &v7) >= 0 )
    v3 = sub_1802253E0(v5, v8, v7);
  sub_180008184(&v7);
  sub_180008184(&v8);
  return v3;
}
