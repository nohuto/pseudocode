/*
 * XREFs of sub_1805D5150 @ 0x1805D5150
 * Callers:
 *     sub_1805D05F4 @ 0x1805D05F4 (sub_1805D05F4.c)
 *     sub_1805D0868 @ 0x1805D0868 (sub_1805D0868.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 */

__int64 __fastcall sub_1805D5150(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64))
{
  unsigned int v3; // edx
  const unsigned __int16 *v4; // rbp
  int v7; // ebx
  int v8; // eax
  _QWORD v10[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v11; // [rsp+70h] [rbp+8h] BYREF
  const WCHAR *v12; // [rsp+78h] [rbp+10h] BYREF

  *(_QWORD *)a1 = a2;
  v3 = *(_DWORD *)(a1 + 16);
  v4 = 0LL;
  memset(v10, 0, 24);
  v7 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, v3, (__int64)a3, &v12, &v11) )
  {
    v8 = sub_1800C58B0((__int64)v10, (__int64)v12, v11);
    v4 = (const unsigned __int16 *)v10[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 32));
    v7 = (**a3)(a3, &stru_1806D1D60, a1 + 32);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetAccName(*(DirectUI::Element **)a1, v4);
      if ( v7 >= 0 )
        v7 = sub_1802D53E8(0, 1, (struct __ExceptionPtr **)(a1 + 8));
    }
  }
  sub_1800C57DC((__int64)v10);
  return (unsigned int)v7;
}
