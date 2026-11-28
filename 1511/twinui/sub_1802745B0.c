/*
 * XREFs of sub_1802745B0 @ 0x1802745B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802744E0 @ 0x1802744E0 (sub_1802744E0.c)
 */

__int64 __fastcall sub_1802745B0(__int64 (__fastcall ***a1)(_QWORD, __int128 *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+48h] [rbp+28h] BYREF
  HSTRING v10; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  v4 = (**a1)(a1, &xmmword_1806A87A8, &v8);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v5 = v8;
    WindowsDeleteString(0LL);
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &v10);
    if ( v4 >= 0 )
    {
      string = 0LL;
      v6 = v8;
      WindowsDeleteString(0LL);
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 56LL))(v6, &string);
      if ( v4 >= 0 )
        v4 = sub_1802744E0((__int64)string, (__int64)v10, a2);
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v10);
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
