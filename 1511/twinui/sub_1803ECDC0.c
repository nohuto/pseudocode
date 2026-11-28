/*
 * XREFs of sub_1803ECDC0 @ 0x1803ECDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803ED3E0 @ 0x1803ED3E0 (sub_1803ED3E0.c)
 *     sub_1803ED920 @ 0x1803ED920 (sub_1803ED920.c)
 *     sub_1803EDA80 @ 0x1803EDA80 (sub_1803EDA80.c)
 *     sub_1803EDCDC @ 0x1803EDCDC (sub_1803EDCDC.c)
 *     sub_1803EFEE0 @ 0x1803EFEE0 (sub_1803EFEE0.c)
 */

void __fastcall sub_1803ECDC0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // eax
  __int64 v6; // rsi
  int v7; // eax
  LPVOID v8; // rax
  __int64 v9; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 )
  {
    if ( a3 == 13027 )
    {
      sub_1803EFEE0();
    }
    else if ( a3 == 13028 )
    {
      sub_1803EDA80(a1);
    }
    else if ( a3 - 13029 > 2 )
    {
      v6 = *(_QWORD *)(a1 + 112);
      v11 = 0LL;
      sub_180008184(&v11);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v6 + 32LL))(
             v6,
             a3 - 13032,
             dword_1805F7AE8,
             &v11);
      if ( v7 >= 0 )
        sub_1803ED920(a1);
      else
        sub_180145174((int)retaddr, 386, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v7);
      sub_180008184(&v11);
    }
    else
    {
      v5 = sub_1803ED3E0(a1 - 16);
      if ( v5 < 0 )
        sub_180145174((int)retaddr, 380, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v5);
    }
    v8 = sub_18010F8F8();
    if ( sub_1800C8618((__int64)v8) )
    {
      sub_18010F8F8();
      sub_1803EDCDC(v9, a3);
    }
  }
}
