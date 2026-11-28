/*
 * XREFs of sub_180576490 @ 0x180576490
 * Callers:
 *     sub_1804BDDE8 @ 0x1804BDDE8 (sub_1804BDDE8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180576490(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  LPVOID v5; // rax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806A6B30, 0LL, 3u, &stru_180626690, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const wchar_t *, __int64))(*(_QWORD *)ppv + 80LL))(
           ppv,
           100LL,
           1LL,
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SharingMFU",
           a1);
    if ( v4 >= 0 )
    {
      v5 = ppv;
      ppv = 0LL;
      *a2 = v5;
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
