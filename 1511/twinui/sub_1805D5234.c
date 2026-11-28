/*
 * XREFs of sub_1805D5234 @ 0x1805D5234
 * Callers:
 *     sub_1805D0744 @ 0x1805D0744 (sub_1805D0744.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805D5234(
        _QWORD *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64),
        __int64 a4,
        char a5,
        __int64 a6)
{
  __int64 v6; // rsi
  unsigned int v10; // edx
  const unsigned __int16 *v11; // rdi
  int v12; // ebx
  __int64 v13; // r8
  int v14; // eax
  _QWORD v16[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v17; // [rsp+90h] [rbp+8h] BYREF
  const WCHAR *v18; // [rsp+98h] [rbp+10h] BYREF

  v6 = a6;
  *a1 = a2;
  sub_180008134(a1 + 5, v6);
  v10 = *((_DWORD *)a1 + 4);
  v11 = 0LL;
  memset(v16, 0, 24);
  v12 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, v10, v13, &v18, &v17) )
  {
    v14 = sub_1800C58B0((__int64)v16, (__int64)v18, (unsigned __int16)v17);
    v11 = (const unsigned __int16 *)v16[0];
    v12 = v14;
  }
  if ( v12 >= 0 )
  {
    v12 = DirectUI::Element::SetAccName((DirectUI::Element *)*a1, v11);
    if ( v12 >= 0 )
    {
      sub_180008184(a1 + 3);
      v12 = (**a3)(a3, &stru_1806D1D40, (__int64)(a1 + 3));
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, _QWORD *, __int64, __int64, _QWORD))(*(_QWORD *)a1[3] + 24LL))(
                a1[3],
                *a1,
                a1 + 6,
                a1 + 73,
                a4,
                v6,
                0LL);
        if ( v12 >= 0 )
        {
          if ( a5 )
          {
            v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)v6 + 24LL))(v6, a1 + 6, a1 + 73);
            if ( v12 >= 0 )
              v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
          }
        }
      }
    }
  }
  sub_1800C57DC((__int64)v16);
  return (unsigned int)v12;
}
