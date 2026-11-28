/*
 * XREFs of sub_1803ED920 @ 0x1803ED920
 * Callers:
 *     sub_180166FC0 @ 0x180166FC0 (sub_180166FC0.c)
 *     sub_1803ECDC0 @ 0x1803ECDC0 (sub_1803ECDC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EC880 @ 0x1803EC880 (sub_1803EC880.c)
 */

__int64 __fastcall sub_1803ED920(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 (__fastcall ***a3)(_QWORD, _DWORD *, __int64 *))
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  _QWORD *v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF
  __int64 v17; // [rsp+78h] [rbp+48h] BYREF

  v17 = 0LL;
  sub_180008184(&v17);
  v6 = (**a2)(a2, &unk_1805FE4A8, &v17);
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    sub_180008184(&v16);
    v7 = (**a3)(a3, dword_1805F7AF8, &v16);
    if ( v7 >= 0 )
    {
      sub_1803EC880(a2, a3);
      v8 = v17;
      v9 = *(_QWORD *)(a1 + 96);
      v10 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v16 + 72LL))(
                         v16,
                         &v14);
      v11 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v13);
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 32LL))(v9, *v11, v10);
      sub_180008184(&v13);
      sub_1800FC0EC(&v14);
    }
    else
    {
      sub_180145174((int)retaddr, 337, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v7);
    }
    sub_180008184(&v16);
  }
  else
  {
    sub_180145174((int)retaddr, 334, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v6);
  }
  return sub_180008184(&v17);
}
