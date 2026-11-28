/*
 * XREFs of sub_1803B5DCC @ 0x1803B5DCC
 * Callers:
 *     sub_1803B5340 @ 0x1803B5340 (sub_1803B5340.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803778C0 @ 0x1803778C0 (sub_1803778C0.c)
 */

__int64 __fastcall sub_1803B5DCC(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _BYTE *a5)
{
  _BYTE *v7; // r14
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  __int64 result; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h]

  v11 = a3;
  v10 = a1;
  *a4 = 0LL;
  v7 = a5;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL);
  *a5 = 0;
  result = v8(a2, &v10);
  if ( (int)result >= 0 )
  {
    if ( v10 == v11 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 24LL))(a2, a4);
    }
    else
    {
      result = sub_1803778C0(a2, v11, (__int64)a4);
      if ( (int)result >= 0 )
        *v7 = 1;
    }
  }
  return result;
}
