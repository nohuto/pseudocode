/*
 * XREFs of sub_1803EDA80 @ 0x1803EDA80
 * Callers:
 *     sub_180166FD0 @ 0x180166FD0 (sub_180166FD0.c)
 *     sub_1803ECDC0 @ 0x1803ECDC0 (sub_1803ECDC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803ECAD8 @ 0x1803ECAD8 (sub_1803ECAD8.c)
 */

__int64 __fastcall sub_1803EDA80(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // r14
  volatile signed __int32 *v8; // rsi
  _QWORD *v9; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  volatile signed __int32 *v12; // [rsp+58h] [rbp+38h] BYREF
  __int64 v13; // [rsp+60h] [rbp+40h] BYREF
  __int64 v14; // [rsp+68h] [rbp+48h] BYREF

  v13 = 0LL;
  sub_180008184(&v13);
  v4 = (**a2)(a2, &unk_1805FE4A8, &v13);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v5 = *(_QWORD *)(a1 + 96);
    sub_1800FC0EC(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 80LL))(v5, &v12);
    if ( v6 >= 0 )
    {
      sub_1803ECAD8(a2);
      v7 = *(_QWORD *)(a1 + 96);
      v8 = v12;
      v9 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v14);
      (*(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 *))(*(_QWORD *)v7 + 32LL))(v7, *v9, v8);
      sub_180008184(&v14);
    }
    else
    {
      sub_180145174((int)retaddr, 353, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v6);
    }
    sub_1800FC0EC(&v12);
  }
  else
  {
    sub_180145174((int)retaddr, 350, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v4);
  }
  return sub_180008184(&v13);
}
