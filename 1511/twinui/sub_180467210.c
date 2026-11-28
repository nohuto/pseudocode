/*
 * XREFs of sub_180467210 @ 0x180467210
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002A37C @ 0x18002A37C (sub_18002A37C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804071A0 @ 0x1804071A0 (sub_1804071A0.c)
 *     sub_18041C97C @ 0x18041C97C (sub_18041C97C.c)
 *     sub_180463010 @ 0x180463010 (sub_180463010.c)
 *     sub_180467594 @ 0x180467594 (sub_180467594.c)
 *     sub_180467710 @ 0x180467710 (sub_180467710.c)
 *     sub_180467C30 @ 0x180467C30 (sub_180467C30.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180467210(__int64 a1, int a2, char a3, IUnknown *a4, __int64 a5, __int64 *a6)
{
  __int64 *v9; // r12
  __int64 v10; // rcx
  int v11; // edi
  BOOL v12; // eax
  __int64 v13; // rsi
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r14
  _DWORD v19[4]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+90h] [rbp+30h] BYREF

  v9 = a6;
  *a6 = 0LL;
  *(_DWORD *)(a1 - 164) = a2 != 0;
  IUnknown_Set((IUnknown **)(a1 - 184), a4);
  v11 = sub_180467594(a1 - 328, a5);
  if ( v11 >= 0 )
  {
    v11 = sub_180467710(v10, a4, &v22);
    if ( v11 >= 0 )
    {
      v12 = v22 && a3;
      *(_DWORD *)(a1 - 168) = v12;
      v11 = sub_180467C30(a1 - 280);
      if ( v11 >= 0 )
      {
        sub_1804071A0(&a6);
        v13 = (__int64)a6;
        if ( a6 )
        {
          sub_18041C97C(a1 - 88, 0LL, 0LL);
          v14 = sub_18002A37C(&v20, &v22, (__int64 *)&a6);
          if ( a1 == 328 )
            v16 = 0LL;
          else
            v16 = a1 - 328 + 32;
          v19[0] = 1;
          v19[1] = 128;
          v19[2] = 0;
          v11 = sub_180463010((__int64)v19, v9, v15, v16, (__int64)v14);
          v17 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        else
        {
          v11 = -2147024882;
        }
        if ( v13 )
        {
          a6 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
    }
  }
  return (unsigned int)v11;
}
