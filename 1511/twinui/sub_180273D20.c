/*
 * XREFs of sub_180273D20 @ 0x180273D20
 * Callers:
 *     sub_18026AC38 @ 0x18026AC38 (sub_18026AC38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180273D20(__int64 (__fastcall ***a1)(_QWORD, __int128 *, __int64 *), __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  char v6; // si
  const WCHAR *StringRawBuffer; // r14
  unsigned __int64 v8; // rdi
  UINT32 length; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+80h] [rbp+50h] BYREF
  HSTRING string; // [rsp+88h] [rbp+58h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  v4 = (**a1)(a1, &xmmword_1806A8100, &v11);
  if ( v4 >= 0 )
  {
    string = 0LL;
    v5 = v11;
    WindowsDeleteString(0LL);
    string = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &string);
    if ( v4 >= 0 )
    {
      v6 = 0;
      StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
      v8 = 0LL;
      while ( !v6 )
      {
        if ( CompareStringOrdinal(StringRawBuffer, length, (LPCWCH)(&off_1806697D0)[v8], -1, 1) == 2 )
        {
          v6 = 1;
          v4 = ((__int64 (__fastcall *)(__int64, __int64))*(&off_1806697D0 + v8 + 1))(v11, a2);
        }
        else
        {
          v6 = 0;
        }
        v8 += 2LL;
        if ( v8 >= 10 )
        {
          if ( !v6 )
            v4 = -2147024809;
          break;
        }
      }
    }
    WindowsDeleteString(string);
  }
  sub_180008184(&v11);
  return (unsigned int)v4;
}
