/*
 * XREFs of sub_18059D638 @ 0x18059D638
 * Callers:
 *     sub_18059D790 @ 0x18059D790 (sub_18059D790.c)
 *     sub_18059DC10 @ 0x18059DC10 (sub_18059DC10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059D8F8 @ 0x18059D8F8 (sub_18059D8F8.c)
 */

__int64 __fastcall sub_18059D638(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rax
  HRESULT v5; // ebx
  __int64 v6; // rax
  HSTRING newString; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string2; // [rsp+48h] [rbp+28h] BYREF
  HSTRING string1; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  string1 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a1;
  string1 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 64))(a1, &string1);
  if ( v5 >= 0 )
  {
    string2 = 0LL;
    WindowsDeleteString(0LL);
    v6 = *a1;
    string2 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 72))(a1, &string2);
    if ( v5 >= 0 )
    {
      newString = 0LL;
      WindowsDeleteString(0LL);
      newString = 0LL;
      v5 = WindowsConcatString(string1, string2, &newString);
      if ( v5 >= 0 )
        *a2 = sub_18059D8F8(newString);
      WindowsDeleteString(newString);
    }
    WindowsDeleteString(string2);
  }
  WindowsDeleteString(string1);
  return (unsigned int)v5;
}
