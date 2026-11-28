/*
 * XREFs of sub_180401340 @ 0x180401340
 * Callers:
 *     sub_180400F00 @ 0x180400F00 (sub_180400F00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180401340(__int64 a1)
{
  HWND v2; // rcx
  __int64 *v3; // rsi
  __int64 *v4; // r14
  int v5; // ebx
  __int64 v7; // [rsp+50h] [rbp+30h] BYREF
  __int64 v8; // [rsp+58h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+40h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  sub_1800C6098(a1 + 88, (__int64)&v9);
  v2 = *(HWND *)(a1 + 72);
  *(_BYTE *)(a1 + 80) = 1;
  if ( v2 )
  {
    SendMessageW(v2, 0x10u, 0LL, 0LL);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v3 = (__int64 *)(a1 + 168);
  if ( *(_QWORD *)(a1 + 168) && (v4 = (__int64 *)(a1 + 176), *(_QWORD *)(a1 + 176)) )
  {
    sub_180008184(&v7);
    v5 = sub_1800D330C((_QWORD *)(a1 + 168), (__int64)&stru_180620070, &v7);
    if ( v5 >= 0 )
    {
      sub_180008184(&v8);
      v5 = sub_1800D330C(v4, (__int64)&stru_180620080, &v8);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, v7);
        sub_180008184(v3);
        sub_180008184(v4);
      }
    }
  }
  else
  {
    v5 = -2147467260;
  }
  sub_18014542C(&v9);
  sub_180008184(&v7);
  sub_180008184(&v8);
  return (unsigned int)v5;
}
