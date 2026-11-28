/*
 * XREFs of sub_18056CC68 @ 0x18056CC68
 * Callers:
 *     sub_18056C680 @ 0x18056C680 (sub_18056C680.c)
 *     sub_18056C8EC @ 0x18056C8EC (sub_18056C8EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18056CC68(__int64 *a1, int a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v6; // rbp
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = *a1;
  *a3 = 0LL;
  v6 = a2;
  result = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD, int *))(v3 + 24))(a1, &v9, 0LL, &v8);
  if ( (int)result >= 0 )
  {
    if ( v8 == 4 * v6 * v6 )
    {
      *a3 = v9;
    }
    else
    {
      (*(void (__fastcall **)(__int64 *))(*a1 + 32))(a1);
      return 2147500037LL;
    }
  }
  return result;
}
