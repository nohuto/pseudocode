/*
 * XREFs of sub_18014A34C @ 0x18014A34C
 * Callers:
 *     sub_1800320D0 @ 0x1800320D0 (sub_1800320D0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007D010 @ 0x18007D010 (sub_18007D010.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18014A34C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdx
  __int64 result; // rax
  _QWORD v5[5]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 )
  {
    if ( *(_QWORD *)(a1 + 88) )
    {
      memset(v5, 0, sizeof(v5));
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v1 + 40LL))(v1, v5);
      *(double *)(a1 + 184) = (double)SLODWORD(v5[4]) / (double)SLODWORD(v5[3]);
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 88) + 72LL))(
               *(_QWORD *)(a1 + 88),
               v3,
               0LL);
    }
  }
  return result;
}
