/*
 * XREFs of sub_18046F2EC @ 0x18046F2EC
 * Callers:
 *     sub_18046A610 @ 0x18046A610 (sub_18046A610.c)
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 *     sub_18046E5F4 @ 0x18046E5F4 (sub_18046E5F4.c)
 *     sub_1804705A4 @ 0x1804705A4 (sub_1804705A4.c)
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 */

__int64 __fastcall sub_18046F2EC(__int64 a1, bool *a2)
{
  bool *v3; // rdx
  int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // r14
  int v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  if ( (unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) )
  {
    *v3 = *(_QWORD *)(v5 + 592) == 0LL;
  }
  else
  {
    v6 = *(_QWORD *)(v5 + 816);
    if ( v6 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v6 + 56LL))(*(_QWORD *)(v5 + 816), 2LL, &v8);
      if ( v4 >= 0 )
        *a2 = v8 == 0;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v4;
}
