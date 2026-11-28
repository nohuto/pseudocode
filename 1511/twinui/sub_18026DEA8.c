/*
 * XREFs of sub_18026DEA8 @ 0x18026DEA8
 * Callers:
 *     sub_18026BFFC @ 0x18026BFFC (sub_18026BFFC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026DEA8(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  const wchar_t *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 64))(a2, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    if ( !wcsicmp(*(const wchar_t **)a1, StringRawBuffer) )
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 8) + 104LL))(*(_QWORD *)(a1 + 8), a2);
  }
  WindowsDeleteString(string);
  return (unsigned int)v5;
}
