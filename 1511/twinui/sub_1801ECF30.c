/*
 * XREFs of sub_1801ECF30 @ 0x1801ECF30
 * Callers:
 *     sub_1801ECAE0 @ 0x1801ECAE0 (sub_1801ECAE0.c)
 *     sub_1801ED3D0 @ 0x1801ED3D0 (sub_1801ED3D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801ECF30(__int64 (__fastcall ***a1)(_QWORD, __int128 *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  PCWSTR StringRawBuffer; // rax
  wchar_t *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF
  HSTRING v14; // [rsp+80h] [rbp+40h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  sub_180008184(&v12);
  v4 = (**a1)(a1, &xmmword_1806A90D8, &v12);
  if ( v4 >= 0 )
  {
    v5 = v12;
    v14 = 0LL;
    WindowsDeleteString(0LL);
    v14 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &v14);
    if ( v4 >= 0 )
    {
      v6 = v12;
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 56LL))(v6, &string);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v10 = 0LL;
        v11 = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v4 = sub_1800C5F00(&v9, L"tel:%s", StringRawBuffer);
        if ( v4 >= 0 )
        {
          *a2 = v9;
          v9 = 0LL;
          v11 = 0LL;
          v10 = 0LL;
        }
        sub_1800C57DC((__int64)&v9);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v14);
  }
  sub_180008184(&v12);
  return (unsigned int)v4;
}
