/*
 * XREFs of sub_18033B438 @ 0x18033B438
 * Callers:
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 *     sub_18033C11C @ 0x18033C11C (sub_18033C11C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033B560 @ 0x18033B560 (sub_18033B560.c)
 *     sub_18033D690 @ 0x18033D690 (sub_18033D690.c)
 */

__int64 __fastcall sub_18033B438(__int64 *a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  int v10; // [rsp+48h] [rbp-28h]
  int v11; // [rsp+4Ch] [rbp-24h]
  int v12; // [rsp+50h] [rbp-20h]
  int v13; // [rsp+54h] [rbp-1Ch]
  int v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+5Ch] [rbp-14h]
  __int64 v16; // [rsp+60h] [rbp-10h]

  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v4 = *a1;
  v14 = 0;
  v16 = 0LL;
  v11 = 1;
  v15 = 1;
  v12 = -1;
  v13 = -1;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(
             v5,
             a2,
             0LL,
             &v7,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    result = sub_18033D690(a1 + 1, &v7);
    if ( (int)result >= 0 )
      return sub_18033B560(a1);
  }
  return result;
}
