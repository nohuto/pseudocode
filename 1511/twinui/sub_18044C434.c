/*
 * XREFs of sub_18044C434 @ 0x18044C434
 * Callers:
 *     sub_18044B594 @ 0x18044B594 (sub_18044B594.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044B984 @ 0x18044B984 (sub_18044B984.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044C434(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, __int64 *),
        volatile signed __int32 **a3)
{
  int v6; // ebx
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  string = 0LL;
  v6 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), HSTRING *))(*a2)[6])(a2, &string);
  if ( v6 >= 0 )
    v6 = sub_18044B984(a1, a2, string, a3);
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v6;
}
