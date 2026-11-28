/*
 * XREFs of sub_18025B644 @ 0x18025B644
 * Callers:
 *     sub_18025B4F8 @ 0x18025B4F8 (sub_18025B4F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025B644(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  sub_180008184(&v13);
  v4 = (**a1)(a1, &unk_1806AAF18, &v13);
  if ( v4 >= 0 )
  {
    v5 = v13;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &string);
    if ( v4 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v9 = -1LL;
      do
        ++v9;
      while ( StringRawBuffer[v9] );
      v4 = sub_1800B2050(v8, v7, StringRawBuffer, v9, v11, a2);
    }
    WindowsDeleteString(string);
  }
  sub_180008184(&v13);
  return (unsigned int)v4;
}
