/*
 * XREFs of sub_1803ED3E0 @ 0x1803ED3E0
 * Callers:
 *     sub_1803ECDC0 @ 0x1803ECDC0 (sub_1803ECDC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801162F4 @ 0x1801162F4 (sub_1801162F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803ED3E0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebp
  int v10; // esi
  __int64 v12; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 24LL))(*(_QWORD *)(a1 + 120));
  v7 = v6;
  if ( v6 >= 0 )
  {
    sub_1801162F4(a1);
    v12 = 0LL;
    sub_180008184(&v12);
    v8 = (**a2)(a2, &unk_1805FE4A8, &v12);
    v7 = v8;
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v13);
      v9 = 2;
      v10 = a3 - 13029;
      if ( v10 )
      {
        if ( v10 == 1 )
          v9 = 1;
      }
      else
      {
        v9 = 0;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 144) + 24LL))(
             *(_QWORD *)(a1 + 144),
             v13,
             v9,
             0LL,
             v14);
      sub_180008184(&v13);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 404, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v8);
    }
    sub_180008184(&v12);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 400, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v6);
  }
  return v7;
}
