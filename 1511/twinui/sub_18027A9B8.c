/*
 * XREFs of sub_18027A9B8 @ 0x18027A9B8
 * Callers:
 *     sub_180278B00 @ 0x180278B00 (sub_180278B00.c)
 *     sub_18027A7D0 @ 0x18027A7D0 (sub_18027A7D0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027A9B8(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1885;
LABEL_4:
      sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v3);
      return v4;
    }
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1886;
      goto LABEL_4;
    }
  }
  return 0LL;
}
