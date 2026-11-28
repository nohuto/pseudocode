/*
 * XREFs of sub_1804EBB0C @ 0x1804EBB0C
 * Callers:
 *     sub_1804EBCA4 @ 0x1804EBCA4 (sub_1804EBCA4.c)
 * Callees:
 *     sub_1802CF618 @ 0x1802CF618 (sub_1802CF618.c)
 */

__int64 __fastcall sub_1804EBB0C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rdi
  LSTATUS ValueW; // eax
  signed int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  DWORD v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = a3;
  v5 = a5;
  v11 = 4;
  *a5 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\Debug",
             L"ContentDeliveryAllowedOverride",
             0x10u,
             0LL,
             &v10,
             &v11);
  v7 = ValueW;
  if ( ValueW > 0 )
    v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( v7 >= 0 )
  {
    *v5 = v10;
  }
  else if ( v7 != -2147024894 )
  {
    sub_1802CF618(
      (int)retaddr,
      49,
      (int)"internal\\Shell\\inc\\ContentDeliveryManagerSettings.h",
      v7,
      "RegKey: %ws %ws",
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\Debug",
      L"ContentDeliveryAllowedOverride");
    return (unsigned int)v7;
  }
  return 0LL;
}
