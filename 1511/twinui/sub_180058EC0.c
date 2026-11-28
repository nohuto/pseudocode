/*
 * XREFs of sub_180058EC0 @ 0x180058EC0
 * Callers:
 *     sub_180058EB0 @ 0x180058EB0 (sub_180058EB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800555F0 @ 0x1800555F0 (sub_1800555F0.c)
 *     sub_180058B7C @ 0x180058B7C (sub_180058B7C.c)
 *     sub_180059150 @ 0x180059150 (sub_180059150.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180058EC0(_QWORD *a1)
{
  unsigned int *v2; // rsi
  __int64 result; // rax
  _QWORD v4[5]; // [rsp+28h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF
  __int64 v6; // [rsp+78h] [rbp+28h] BYREF
  HGDIOBJ ho; // [rsp+80h] [rbp+30h] BYREF

  v4[0] = a1 + 2;
  v4[1] = a1 + 3;
  v2 = (unsigned int *)(a1 + 1);
  v4[2] = a1 + 1;
  v4[3] = &ho;
  result = sub_180058B7C((__int64)v4);
  if ( (int)result >= 0 )
  {
    v6 = 0LL;
    sub_1800555F0(&v6);
    if ( (int)sub_1800D330C(*a1 + 16LL, &stru_18060E408, &v6) >= 0 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      if ( (int)sub_180059150(ho, &ppv) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v6 + 32LL))(v6, *v2, ppv);
      sub_180008184((__int64 *)&ppv);
    }
    return sub_1800555F0(&v6);
  }
  return result;
}
