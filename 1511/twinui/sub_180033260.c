/*
 * XREFs of sub_180033260 @ 0x180033260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033314 @ 0x180033314 (sub_180033314.c)
 *     sub_180033410 @ 0x180033410 (sub_180033410.c)
 *     sub_1800334B0 @ 0x1800334B0 (sub_1800334B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180033260(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // edi
  __int64 (__fastcall *v7)(_QWORD, __int64, _QWORD *); // rdi
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v10)(_QWORD); // rsi
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    RoOriginateError(2147746064LL, 0LL);
    return 2147746064LL;
  }
  else
  {
    v12 = 0LL;
    v6 = sub_180033314(&v12);
    if ( v6 >= 0 )
    {
      v7 = **v12;
      if ( (char *)v7 == (char *)sub_180033410 )
        v8 = sub_180033410(v12, a3, a4);
      else
        v8 = v7(v12, a3, a4);
      v6 = v8;
    }
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    if ( v12 )
    {
      v12 = 0LL;
      v10 = (void (__fastcall *)(_QWORD))(*v9)[2];
      if ( (char *)v10 == (char *)sub_1800334B0 )
        sub_1800334B0(v9);
      else
        v10(v9);
    }
    return (unsigned int)v6;
  }
}
