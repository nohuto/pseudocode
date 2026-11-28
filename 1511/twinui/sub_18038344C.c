/*
 * XREFs of sub_18038344C @ 0x18038344C
 * Callers:
 *     sub_180381A80 @ 0x180381A80 (sub_180381A80.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803983C4 @ 0x1803983C4 (sub_1803983C4.c)
 */

__int64 __fastcall sub_18038344C(__int64 a1, unsigned int a2, unsigned int a3, __int64 *a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v15; // [rsp+60h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+58h] BYREF

  v5 = a5;
  *a4 = 0LL;
  *v5 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a1 + 56LL))(a1, &a5);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    sub_180008184(&v16);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, 0LL, &v16);
    if ( v10 >= 0 )
    {
      v15 = 0LL;
      v11 = sub_1803983C4(a2, a3);
      v12 = v16;
      v13 = v11;
      sub_180008184(&v15);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v13, &v15);
      if ( v10 >= 0 )
      {
        *a4 = v13;
        sub_180007414(&v15);
        *v5 = v15;
      }
      sub_180008184(&v15);
    }
    sub_180008184(&v16);
  }
  return (unsigned int)v10;
}
