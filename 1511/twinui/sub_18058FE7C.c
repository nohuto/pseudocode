/*
 * XREFs of sub_18058FE7C @ 0x18058FE7C
 * Callers:
 *     sub_18058FD94 @ 0x18058FD94 (sub_18058FD94.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057F458 @ 0x18057F458 (sub_18057F458.c)
 */

__int64 __fastcall sub_18058FE7C(const WCHAR *a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  HANDLE CurrentProcess; // rax
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  UINT32 v11; // [rsp+78h] [rbp+28h] BYREF

  pv = 0LL;
  v5 = sub_18057F458(a1, a2, &v11, (BYTE **)&pv);
  if ( v5 >= 0 )
  {
    unknown_libname_1(&TokenHandle);
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v5 = sub_1800B1F90(), v5 >= 0) )
    {
      v8 = 0LL;
      sub_1800CE624(&v8);
      v5 = urlmon_504(a2, pv, v11, sub_18058FA30, TokenHandle, &v8);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, a3);
      sub_1800CE624(&v8);
    }
    sub_1800B31EC(&TokenHandle);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
