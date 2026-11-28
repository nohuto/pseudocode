/*
 * XREFs of sub_1801DFBCC @ 0x1801DFBCC
 * Callers:
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0048 @ 0x1801E0048 (sub_1801E0048.c)
 *     sub_180275E6C @ 0x180275E6C (sub_180275E6C.c)
 */

__int64 __fastcall sub_1801DFBCC(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5, __int64 *a6)
{
  _QWORD *v6; // r14
  int v9; // esi
  __int64 v10; // rbx
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v6 = a5;
  v12 = 2;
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
    v14 = *(_QWORD *)(a1 + 440);
    sub_180275E6C((unsigned int)&v13, (unsigned int)&v14, (unsigned int)&a5, (_DWORD)a6, (__int64)&v12);
    v10 = v13;
    if ( v13 )
    {
      v9 = sub_1801E0048(v13);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v10);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *a4);
          if ( v9 >= 0 )
          {
            if ( v6 )
              v9 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v10)(v10, dword_1805F9B00, v6);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  sub_180008184(a6);
  return (unsigned int)v9;
}
