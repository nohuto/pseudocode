/*
 * XREFs of sub_18025CD08 @ 0x18025CD08
 * Callers:
 *     sub_18025C010 @ 0x18025C010 (sub_18025C010.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 */

__int64 __fastcall sub_18025CD08(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // esi
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = a1;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 184LL))(a2, &v10);
  if ( v8 >= 0 )
  {
    if ( (_DWORD)v10 == (a3 != 0) + (a4 != 0) )
    {
      v11 = 0LL;
      if ( a3 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"title", 0LL);
        if ( !v8 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &v11, 0LL);
          if ( v8 >= 0 )
          {
            sub_180571F54(-2147483647LL, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch", a3, v11);
            v7 = 1;
          }
        }
      }
      if ( a4 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"url", 0LL);
        if ( !v8 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &v11, 0LL);
          if ( v8 >= 0 )
          {
            sub_180571F54(-2147483647LL, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch", a4, v11);
            ++v7;
          }
        }
      }
    }
    if ( (_DWORD)v10 != v7 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
