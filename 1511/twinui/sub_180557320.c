/*
 * XREFs of sub_180557320 @ 0x180557320
 * Callers:
 *     sub_180557230 @ 0x180557230 (sub_180557230.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_180557320(__int64 a1, __int64 a2, _DWORD *a3, ...)
{
  HRESULT Instance; // esi
  LPVOID v7; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, LPVOID);
  *a3 = 0;
  Instance = CoCreateInstance(&stru_1806A6268, 0LL, 3u, &stru_1806D7208, (LPVOID *)va);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 a1,
                 0LL,
                 a3,
                 0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}
