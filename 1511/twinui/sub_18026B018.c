/*
 * XREFs of sub_18026B018 @ 0x18026B018
 * Callers:
 *     sub_180268E10 @ 0x180268E10 (sub_180268E10.c)
 *     sub_18026AE74 @ 0x18026AE74 (sub_18026AE74.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180267020 @ 0x180267020 (sub_180267020.c)
 *     sub_18026715C @ 0x18026715C (sub_18026715C.c)
 *     sub_180267B08 @ 0x180267B08 (sub_180267B08.c)
 *     sub_18026A19C @ 0x18026A19C (sub_18026A19C.c)
 */

__int64 sub_18026B018(_QWORD *a1, const wchar_t *a2, int a3, ...)
{
  int v5; // eax
  HSTRING v6; // rcx
  PCWSTR StringRawBuffer; // rax
  int v8; // edi
  PCWSTR v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v15; // [rsp+70h] [rbp-90h]
  __int64 v16[3]; // [rsp+78h] [rbp-88h] BYREF
  char v17; // [rsp+90h] [rbp-70h]
  __int64 v18[17]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v19; // [rsp+130h] [rbp+30h] BYREF
  int v20; // [rsp+140h] [rbp+40h] BYREF
  __int64 v21; // [rsp+148h] [rbp+48h] BYREF
  va_list va; // [rsp+148h] [rbp+48h]
  __int64 v23; // [rsp+150h] [rbp+50h] BYREF
  va_list va1; // [rsp+150h] [rbp+50h]
  HSTRING string; // [rsp+158h] [rbp+58h]
  va_list va2; // [rsp+160h] [rbp+60h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  string = va_arg(va2, HSTRING);
  v20 = a3;
  v19 = a1;
  v13 = 2;
  sub_180007414(&v19);
  memset(v16, 0, sizeof(v16));
  v17 = 0;
  v5 = wcsicmp(a2, L"mailto:%1");
  v6 = (HSTRING)a1[12];
  LOBYTE(v20) = v5 == 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = sub_18026A19C((__int64)v16, a2, StringRawBuffer);
  if ( v8 >= 0 )
  {
    memset(v14, 0, sizeof(v14));
    v15 = 0;
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    v8 = sub_1800C58B0((__int64)v14, (__int64)v9, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v10 = sub_18026715C((__int64)v18, &v19, &v20, v16, &v13, (__int64 *)va, (__int64 *)va2, (__int64 *)va1, v14);
      v8 = sub_180267020(v11, v10);
      sub_180267B08(v18);
    }
    sub_1800C57DC((__int64)v14);
  }
  sub_1800C57DC((__int64)v16);
  (*(void (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
  return (unsigned int)v8;
}
