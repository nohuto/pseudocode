/*
 * XREFs of sub_1803DBD74 @ 0x1803DBD74
 * Callers:
 *     sub_1803D6E90 @ 0x1803D6E90 (sub_1803D6E90.c)
 *     sub_1803D9140 @ 0x1803D9140 (sub_1803D9140.c)
 *     sub_1803DAA90 @ 0x1803DAA90 (sub_1803DAA90.c)
 *     sub_1803DCAB0 @ 0x1803DCAB0 (sub_1803DCAB0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 *     sub_1803D5E9C @ 0x1803D5E9C (sub_1803D5E9C.c)
 *     sub_1803DC410 @ 0x1803DC410 (sub_1803DC410.c)
 */

__int64 __fastcall sub_1803DBD74(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 *v3; // rbx
  __int64 v6; // r11
  _QWORD *v7; // rax
  __int64 v8; // r10
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = (__int64 *)(a1 + 272);
  v6 = sub_1803DC410(a1 + 272, a2);
  while ( 1 )
  {
    v7 = sub_180236810(v3, &v11, v6);
    if ( v8 == *v7 )
      break;
    if ( *(_QWORD *)(v8 + 16) == *a2 )
      goto LABEL_6;
  }
  v8 = *v3;
LABEL_6:
  if ( v8 == *v3 )
  {
    sub_1800E45D0(
      (int)retaddr,
      1283,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
  else
  {
    sub_1803D5E9C(a3, (__int64 *)(v8 + 24));
    return 0LL;
  }
}
