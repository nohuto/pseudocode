/*
 * XREFs of sub_1804FADB0 @ 0x1804FADB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804FAAA0 @ 0x1804FAAA0 (sub_1804FAAA0.c)
 *     sub_1804FAFC0 @ 0x1804FAFC0 (sub_1804FAFC0.c)
 *     sub_1804FB564 @ 0x1804FB564 (sub_1804FB564.c)
 */

__int64 __fastcall sub_1804FADB0(int a1, int a2, int a3, int a4, __int64 pvAttribute)
{
  _QWORD *v9; // rax
  int v10; // ebx
  _QWORD v12[40]; // [rsp+30h] [rbp-178h] BYREF

  v9 = sub_180134AB0();
  sub_1800A399C((__int64)v12, v9[1], (__int64)"FindUiaElement");
  v12[0] = off_18069B818;
  sub_1804FAFC0(v12);
  v10 = sub_1804FB564(a1, a2, a3, a4, pvAttribute);
  if ( v10 >= 0 )
  {
    sub_1800A3830((__int64)v12, 0);
    v10 = 0;
  }
  sub_1804FAAA0(v12);
  return (unsigned int)v10;
}
