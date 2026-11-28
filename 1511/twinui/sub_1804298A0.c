/*
 * XREFs of sub_1804298A0 @ 0x1804298A0
 * Callers:
 *     sub_18042B888 @ 0x18042B888 (sub_18042B888.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804298A0(__int64 a1, IStream *a2, __int64 a3, __int64 (__fastcall *a4)(__int64, HSTRING *))
{
  HRESULT v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  string = 0LL;
  v5 = a4(a3, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v5 = IStream_WriteStr(a2, StringRawBuffer);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v5;
}
