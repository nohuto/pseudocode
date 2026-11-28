/*
 * XREFs of sub_18044C348 @ 0x18044C348
 * Callers:
 *     sub_18044B478 @ 0x18044B478 (sub_18044B478.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044B6B0 @ 0x18044B6B0 (sub_18044B6B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18044C348(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        volatile signed __int32 **a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  v6 = (**a2)(a2, &unk_1806B03A0, &v8);
  if ( v6 >= 0 )
  {
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 72LL))(v8, &string);
    if ( v6 >= 0 )
      v6 = sub_18044B6B0(a1, (int (__fastcall ***)(_QWORD, void *, __int64 *))a2, string, a3);
    if ( string )
      WindowsDeleteString(string);
  }
  sub_180008184(&v8);
  return (unsigned int)v6;
}
