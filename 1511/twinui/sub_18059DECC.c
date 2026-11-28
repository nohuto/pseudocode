/*
 * XREFs of sub_18059DECC @ 0x18059DECC
 * Callers:
 *     sub_18059DA7C @ 0x18059DA7C (sub_18059DA7C.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_18059DF98 @ 0x18059DF98 (sub_18059DF98.c)
 */

__int64 __fastcall sub_18059DECC(__int64 a1, HKEY *a2)
{
  LSTATUS v3; // eax
  __int64 v4; // rcx
  signed int v5; // ebx
  HKEY v6; // rcx
  __int64 dwDisposition; // [rsp+60h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp+18h] BYREF

  dwDisposition = a1;
  unknown_libname_1(&phkResult);
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &phkResult,
         (LPDWORD)&dwDisposition);
  v5 = v3;
  if ( v3 > 0 )
    v5 = (unsigned __int16)v3 | 0x80070000;
  if ( v5 >= 0 )
  {
    if ( (_DWORD)dwDisposition == 1 )
    {
      v5 = sub_18059DF98(v4, phkResult);
      if ( v5 >= 0 )
      {
LABEL_8:
        v6 = phkResult;
        phkResult = 0LL;
        *a2 = v6;
        goto LABEL_9;
      }
      RegDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU");
    }
    if ( v5 >= 0 )
      goto LABEL_8;
  }
LABEL_9:
  sub_1800B1F58(&phkResult);
  return (unsigned int)v5;
}
