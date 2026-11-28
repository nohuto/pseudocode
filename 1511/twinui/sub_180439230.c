/*
 * XREFs of sub_180439230 @ 0x180439230
 * Callers:
 *     sub_180438EC4 @ 0x180438EC4 (sub_180438EC4.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180439230(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rsi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  sub_180008134((__int64 *)(a1 + 40), a3);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 48);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1806C9F90, &v8);
    if ( v5 >= 0 )
    {
      v6 = v8;
      sub_180008184((__int64 *)(a1 + 32));
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, a1 + 32);
    }
    sub_180008184(&v8);
  }
  return (unsigned int)v5;
}
