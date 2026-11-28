/*
 * XREFs of sub_18048B4D8 @ 0x18048B4D8
 * Callers:
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048B2B0 @ 0x18048B2B0 (sub_18048B2B0.c)
 *     sub_18048B5D0 @ 0x18048B5D0 (sub_18048B5D0.c)
 *     sub_1805CB090 @ 0x1805CB090 (sub_1805CB090.c)
 */

__int64 __fastcall sub_18048B4D8(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  int v4; // edx
  _DWORD *v5; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  sub_18048B2B0(&v8);
  v2 = v8;
  if ( !v8 )
  {
    v3 = -2147024882;
    v4 = 12;
LABEL_10:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp", v3);
    goto LABEL_12;
  }
  *a1 = 0LL;
  if ( sub_180095C50(dword_180623658, &iid) )
  {
    *a1 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v3 = 0;
  }
  else
  {
    v3 = sub_180117F00(v2, v5, a1);
    if ( v3 >= 0 || (v3 = sub_18048B5D0(v2 + 16), v3 >= 0) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
  if ( v3 < 0 )
  {
    v4 = 13;
    goto LABEL_10;
  }
  v3 = 0;
LABEL_12:
  if ( v2 )
    sub_1805CB090(v2);
  return (unsigned int)v3;
}
