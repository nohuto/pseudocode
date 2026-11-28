/*
 * XREFs of sub_180217F30 @ 0x180217F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180098FC0 @ 0x180098FC0 (sub_180098FC0.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800B3830 @ 0x1800B3830 (sub_1800B3830.c)
 *     sub_1800B4230 @ 0x1800B4230 (sub_1800B4230.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180216FFC @ 0x180216FFC (sub_180216FFC.c)
 */

__int64 sub_180217F30(__int64 a1, const WCHAR *a2, ...)
{
  volatile signed __int64 *v3; // rbx
  int Instance; // edi
  int v5; // edx
  APTTYPE v6; // ecx
  LPVOID v7; // r15
  volatile signed __int64 *v8; // r14
  HSTRING *v9; // rax
  __int64 (__fastcall *v10)(volatile signed __int64 *); // rsi
  volatile signed __int64 *v12; // [rsp+48h] [rbp-39h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp-19h] BYREF
  HSTRING string; // [rsp+88h] [rbp+7h] BYREF
  __int64 v17; // [rsp+F8h] [rbp+77h] BYREF
  va_list va; // [rsp+F8h] [rbp+77h]
  va_list va1; // [rsp+100h] [rbp+7Fh] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v17 = va_arg(va1, _QWORD);
  sub_1800B4230(&v12);
  v3 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    sub_1800B0904(&v12);
    va_copy((va_list)ppv, va);
    va_copy((va_list)&ppv[1], va1);
    Instance = sub_180216FFC(v6, v5, &v12, (__int64)ppv);
    if ( Instance >= 0 )
    {
      sub_1800B37D4((__int64)v15, a2);
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180658CD0);
      ppv[0] = 0LL;
      sub_180008184((__int64 *)ppv);
      Instance = CoCreateInstance(&stru_1805F0190, 0LL, 1u, &stru_1805F0180, ppv);
      if ( Instance >= 0 )
      {
        v7 = ppv[0];
        v8 = v12;
        v9 = sub_1800B3830(&string, L"Windows.Device");
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, volatile signed __int64 *, HSTRING, volatile signed __int64 *, _DWORD, _BYTE *))(*(_QWORD *)v7 + 40LL))(
                     v7,
                     v15[0],
                     v3,
                     *v9,
                     v8,
                     0,
                     v14);
      }
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_18065A690);
      sub_180008184((__int64 *)ppv);
    }
    sub_1800B0904(&v12);
    v10 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v3 + 16);
    if ( v10 == sub_180098FC0 )
      sub_180098FC0(v3);
    else
      v10(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
