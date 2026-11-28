/*
 * XREFs of ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800D4228
 * Callers:
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800D57B8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 */

__int64 __fastcall Common::RegistryKey::GetMultiStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        BYTE *lpData,
        unsigned int *a4)
{
  HKEY v5; // rcx
  DWORD *lpcbData; // rdi
  LSTATUS Value; // eax
  unsigned int v8; // ecx
  __int64 result; // rax
  const unsigned __int16 *v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = a2;
  if ( a4 )
    LODWORD(v10) = 2 * *a4;
  else
    LODWORD(v10) = 0;
  v5 = *this;
  v11 = 0;
  lpcbData = (DWORD *)((unsigned __int64)&v10 & -(__int64)(a4 != 0LL));
  Value = RegQueryValueExW(
            v5,
            L"ApplicationContentUris",
            0LL,
            (LPDWORD)((unsigned __int64)&v11 & -(__int64)(lpcbData != 0LL)),
            lpData,
            lpcbData);
  v8 = Value;
  if ( Value > 0 )
    v8 = (unsigned __int16)Value | 0x80070000;
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024662 )
    return v8;
  if ( lpcbData )
  {
    if ( ((unsigned __int8)v10 & 1) != 0 )
      return 2147942413LL;
    *a4 = (unsigned int)v10 >> 1;
  }
  if ( ((unsigned __int64)&v11 & -(__int64)(lpcbData != 0LL)) == 0 )
    return v8;
  if ( v11 == 7 )
    return v8;
  result = 2147944204LL;
  if ( !v11 )
    return v8;
  return result;
}
