/*
 * XREFs of sub_1802DCBF0 @ 0x1802DCBF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5F90 @ 0x1802D5F90 (sub_1802D5F90.c)
 *     sub_1802DF298 @ 0x1802DF298 (sub_1802DF298.c)
 */

__int64 __fastcall sub_1802DCBF0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdx
  int v4; // ebx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a2;
  if ( v2 )
  {
    v4 = sub_1802DF298(a1 - 24, v2, &v6);
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      v4 = sub_1802D5F90((_QWORD *)(a1 + 192), &v7);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 96LL))(v7, v6);
      sub_180008184(&v7);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
