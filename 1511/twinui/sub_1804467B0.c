/*
 * XREFs of sub_1804467B0 @ 0x1804467B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804445F4 @ 0x1804445F4 (sub_1804445F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804467B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const wchar_t *StringRawBuffer; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
  {
    string = 0LL;
    (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)(a1 - 8) + 80LL))(a1 - 8, &string);
    if ( (qword_18075F640 & 8) != 0 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      sub_1800E847C(v6, &stru_180658F70, StringRawBuffer);
    }
    if ( string )
      WindowsDeleteString(string);
  }
  return sub_1804445F4(a1 - 8, a2, a3, a4, v8);
}
