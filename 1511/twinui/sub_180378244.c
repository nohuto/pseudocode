/*
 * XREFs of sub_180378244 @ 0x180378244
 * Callers:
 *     sub_180033DC8 @ 0x180033DC8 (sub_180033DC8.c)
 * Callees:
 *     sub_180050E70 @ 0x180050E70 (sub_180050E70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180378244(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v5; // r8d
  __int64 v6; // rdx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  lpString1 = 0LL;
  v8 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)v2 + 128LL))(v2, &lpString1, &v8);
  if ( v5 >= 0 )
  {
    if ( !v8 )
      v5 = -2147467259;
    if ( v5 >= 0 )
    {
      v5 = sub_180050E70(lpString1, v8 + 1, &v9);
      if ( v5 >= 0 )
      {
        v6 = 2LL * a2;
        *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8 * v6) = 3;
        *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8 * v6 + 8) = v9;
      }
    }
  }
  return (unsigned int)v5;
}
