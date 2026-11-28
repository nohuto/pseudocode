/*
 * XREFs of sub_18046A3A0 @ 0x18046A3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046E908 @ 0x18046E908 (sub_18046E908.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046A3A0(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rsi
  unsigned int i; // esi
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-38h]
  int v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v13 = -2LL;
  *a4 = 0;
  v7 = 0;
  if ( a3 == 1 )
  {
    v8 = a1 + 328;
    sub_180008184((__int64 *)(a1 + 328));
    sub_18046E908(a1 - 528, 0LL, v8);
  }
  v9 = *(_QWORD *)(a1 + 328);
  if ( v9 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v9 + 56LL))(*(_QWORD *)(a1 + 328), &v15);
    for ( i = 0; v7 >= 0; ++i )
    {
      if ( *a4 || i >= v15 )
        break;
      v16 = 0LL;
      v11 = *(_QWORD *)(a1 + 328);
      sub_180008184(&v16);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, i, &v16);
      if ( v7 >= 0 )
      {
        v14 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *, __int64))(*(_QWORD *)v16 + 56LL))(
               v16,
               a2,
               805306368LL,
               &v14,
               v13);
        if ( v7 >= 0 )
        {
          *a4 = v7 == 0;
          v7 = 0;
        }
      }
      sub_180008184(&v16);
    }
  }
  return (unsigned int)v7;
}
