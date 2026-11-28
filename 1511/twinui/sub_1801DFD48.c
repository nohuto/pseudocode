/*
 * XREFs of sub_1801DFD48 @ 0x1801DFD48
 * Callers:
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180030F78 @ 0x180030F78 (sub_180030F78.c)
 *     sub_1800FDFA4 @ 0x1800FDFA4 (sub_1800FDFA4.c)
 *     sub_1800FE9B0 @ 0x1800FE9B0 (sub_1800FE9B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DFD48(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5, __int64 *a6)
{
  _QWORD *v6; // r14
  int v9; // edi
  volatile signed __int32 *v10; // rbx
  __int64 (__fastcall *v11)(volatile signed __int32 *); // rsi
  int v13; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v6 = a5;
  v13 = 2;
  if ( a5 )
    *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 464) + 24LL))(
         *(_QWORD *)(a1 + 464),
         a2,
         2LL,
         a4);
  if ( v9 >= 0 )
  {
    a5 = *(_QWORD **)(a1 + 456);
    v15 = *(_QWORD *)(a1 + 440);
    sub_180030F78(&v14, &v15, (__int64 *)&a5, a6, &v13);
    v10 = v14;
    if ( v14 )
    {
      v9 = sub_1800FDFA4((__int64)v14);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(*(_QWORD *)*a4 + 224LL))(*a4, v10);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *a4);
          if ( v9 >= 0 )
          {
            if ( v6 )
              v9 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, _QWORD *))v10)(
                     v10,
                     dword_1805F9B00,
                     v6);
          }
        }
      }
      v11 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
      if ( v11 == sub_1800FE9B0 )
        sub_1800FE9B0(v10);
      else
        v11(v10);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  sub_180008184(a6);
  return (unsigned int)v9;
}
