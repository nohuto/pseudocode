/*
 * XREFs of sub_180432DA0 @ 0x180432DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042BE58 @ 0x18042BE58 (sub_18042BE58.c)
 *     sub_180433314 @ 0x180433314 (sub_180433314.c)
 *     sub_180434668 @ 0x180434668 (sub_180434668.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180432DA0(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11[4]; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v12; // [rsp+78h] [rbp+20h] BYREF

  v11[1] = -2LL;
  *a4 = 0LL;
  v6 = -2147467263;
  v11[0] = 0LL;
  if ( a2 == 1 )
  {
    v7 = *a3 - 270LL;
    if ( *a3 == 270LL )
      v7 = a3[1] - 0x46000000000000C0LL;
    if ( !v7 )
    {
      v8 = a1 - 32;
      if ( (unsigned __int8)sub_180434668(a1 - 32) )
      {
        v12 = 0LL;
        sub_18012B434(&v12);
        v6 = sub_180433314(v8, &v12);
        if ( v6 >= 0 )
        {
          v10 = 0LL;
          v6 = sub_18042BE58(&v12, &v10);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *, _QWORD *))(*(_QWORD *)v10 + 24LL))(
                   v10,
                   0LL,
                   &unk_1806A9740,
                   a3,
                   a4);
          sub_180008184(&v10);
        }
        sub_18012B434(&v12);
      }
    }
  }
  sub_180008184(v11);
  return (unsigned int)v6;
}
