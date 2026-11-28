/*
 * XREFs of sub_1804BBECC @ 0x1804BBECC
 * Callers:
 *     sub_1804BB340 @ 0x1804BB340 (sub_1804BB340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180598868 @ 0x180598868 (sub_180598868.c)
 */

__int64 __fastcall sub_1804BBECC(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]

  v8 = 0LL;
  sub_180008184(&v8);
  v4 = sub_180598868(*(_QWORD *)(a1 + 136), &v8);
  if ( v4 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
    v5 = *(_QWORD *)(a1 + 80);
    v10 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Shell IDList Array", 0x13u, 0x12u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 120LL))(v5, v10, v8);
    if ( v4 >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 80);
      v10 = 0LL;
      sub_1800AD4D8(&hstringHeader, L"Bitmap", 7u, 6u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 120LL))(v6, v10, v8);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 200LL))(a2);
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
