/*
 * XREFs of sub_180450FE8 @ 0x180450FE8
 * Callers:
 *     sub_18045A960 @ 0x18045A960 (sub_18045A960.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180450F58 @ 0x180450F58 (sub_180450F58.c)
 *     sub_18045231C @ 0x18045231C (sub_18045231C.c)
 *     sub_180472DF8 @ 0x180472DF8 (sub_180472DF8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180450FE8(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r8

  *a5 = 0LL;
  v6 = (DirectUI::Element *)sub_180056694(0x1D8uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_18045231C(v6);
    v11 = sub_180472DF8((_DWORD)v7, a2, v8, v9);
    if ( v11 < 0 || (v11 = sub_180450F58(v10, (int)v7, v12), v11 < 0) )
      DirectUI::Element::Destroy(v7, 0);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
