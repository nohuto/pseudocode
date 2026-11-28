/*
 * XREFs of SHRegGetBoolUSValueW @ 0x180010D20
 * Callers:
 *     SHRegGetBoolUSValueA @ 0x1800B2270 (SHRegGetBoolUSValueA.c)
 * Callees:
 *     SHRegGetUSValueW @ 0x18000E4E0 (SHRegGetUSValueW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall SHRegGetBoolUSValueW(LPCWSTR pszSubKey, LPCWSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  const wchar_t *v4; // rbx
  DWORD dwDefaultDataSize; // r10d
  const wchar_t *v6; // rdi
  wchar_t *pvDefaultData; // rax
  unsigned __int16 *v10; // r8
  int v11; // eax
  int v12; // edx
  unsigned __int16 *v13; // r9
  const wchar_t *v14; // r8
  int v15; // ecx
  int v16; // edx
  unsigned __int16 *v17; // r9
  const wchar_t *v18; // r8
  int v19; // ecx
  int v20; // edx
  unsigned __int16 *v21; // r8
  int v22; // ecx
  int v23; // edx
  unsigned __int16 *v24; // r9
  const wchar_t *v25; // r8
  int v26; // ecx
  int v27; // edx
  unsigned __int16 *v28; // r9
  const wchar_t *v29; // r8
  int v30; // ecx
  int v31; // edx
  DWORD pdwType; // [rsp+40h] [rbp-248h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-244h] BYREF
  _DWORD pvData[132]; // [rsp+50h] [rbp-238h] BYREF

  pcbData[0] = 520;
  v4 = L"YES";
  dwDefaultDataSize = 8;
  v6 = L"NO";
  if ( !fDefault )
    dwDefaultDataSize = 6;
  pvDefaultData = L"YES";
  if ( !fDefault )
    pvDefaultData = L"NO";
  pdwType = 1;
  if ( !SHRegGetUSValueW(pszSubKey, pszValue, &pdwType, pvData, pcbData, fIgnoreHKCU, pvDefaultData, dwDefaultDataSize) )
  {
    if ( pdwType - 3 <= 1 )
      return pvData[0] != 0;
    if ( pdwType - 1 <= 1 )
    {
      v10 = (unsigned __int16 *)pvData;
      do
      {
        v11 = *v4++;
        if ( (unsigned int)(v11 - 65) <= 0x19 )
          v11 += 32;
        v12 = *v10++;
        if ( (unsigned int)(v12 - 65) <= 0x19 )
          v12 += 32;
      }
      while ( v11 && v11 == v12 );
      if ( v11 == v12 )
        return 1;
      v13 = (unsigned __int16 *)pvData;
      v14 = L"TRUE";
      do
      {
        v15 = *v14++;
        if ( (unsigned int)(v15 - 65) <= 0x19 )
          v15 += 32;
        v16 = *v13++;
        if ( (unsigned int)(v16 - 65) <= 0x19 )
          v16 += 32;
      }
      while ( v15 && v15 == v16 );
      if ( v15 == v16 )
        return 1;
      v17 = (unsigned __int16 *)pvData;
      v18 = L"1";
      do
      {
        v19 = *v18++;
        if ( (unsigned int)(v19 - 65) <= 0x19 )
          v19 += 32;
        v20 = *v17++;
        if ( (unsigned int)(v20 - 65) <= 0x19 )
          v20 += 32;
      }
      while ( v19 && v19 == v20 );
      if ( v19 == v20 )
        return 1;
      v21 = (unsigned __int16 *)pvData;
      do
      {
        v22 = *v6++;
        if ( (unsigned int)(v22 - 65) <= 0x19 )
          v22 += 32;
        v23 = *v21++;
        if ( (unsigned int)(v23 - 65) <= 0x19 )
          v23 += 32;
      }
      while ( v22 && v22 == v23 );
      if ( v22 == v23 )
        return 0;
      v24 = (unsigned __int16 *)pvData;
      v25 = L"FALSE";
      do
      {
        v26 = *v25++;
        if ( (unsigned int)(v26 - 65) <= 0x19 )
          v26 += 32;
        v27 = *v24++;
        if ( (unsigned int)(v27 - 65) <= 0x19 )
          v27 += 32;
      }
      while ( v26 && v26 == v27 );
      if ( v26 == v27 )
        return 0;
      v28 = (unsigned __int16 *)pvData;
      v29 = L"0";
      do
      {
        v30 = *v29++;
        if ( (unsigned int)(v30 - 65) <= 0x19 )
          v30 += 32;
        v31 = *v28++;
        if ( (unsigned int)(v31 - 65) <= 0x19 )
          v31 += 32;
      }
      while ( v30 && v30 == v31 );
      if ( v30 == v31 )
        return 0;
    }
  }
  return fDefault;
}
