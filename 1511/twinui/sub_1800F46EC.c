/*
 * XREFs of sub_1800F46EC @ 0x1800F46EC
 * Callers:
 *     sub_18013774C @ 0x18013774C (sub_18013774C.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800F2C08 @ 0x1800F2C08 (sub_1800F2C08.c)
 *     sub_1800F90C0 @ 0x1800F90C0 (sub_1800F90C0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F46EC(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // rbp
  __int64 *v5; // rdi
  __int64 v6; // rsi
  _OWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF

  v7[0] = stru_1805EF230;
  v7[1] = 0LL;
  result = sub_1800AF7EC((_QWORD *)(a1 + 16), v7, 1LL);
  v4 = 0LL;
  v5 = (__int64 *)(a1 + 272);
  while ( (int)result >= 0 )
  {
    v6 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    result = sub_1800F90C0((unsigned int)v4++, v3, v5++);
    if ( v4 >= 9 )
    {
      if ( (int)result >= 0 )
        return sub_1800F2C08(a1);
      return result;
    }
  }
  return result;
}
