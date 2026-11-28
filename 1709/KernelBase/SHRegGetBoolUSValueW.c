/*
 * XREFs of SHRegGetBoolUSValueW @ 0x18005DDD0
 * Callers:
 *     SHRegGetBoolUSValueA @ 0x1800B4380 (SHRegGetBoolUSValueA.c)
 * Callees:
 *     SHRegGetUSValueW @ 0x18005DFD0 (SHRegGetUSValueW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

BOOL __stdcall SHRegGetBoolUSValueW(LPCWSTR pszSubKey, LPCWSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  const wchar_t *v4; // rbx
  DWORD dwDefaultDataSize; // r10d
  const wchar_t *v6; // rdi
  wchar_t *pvDefaultData; // rax
  _DWORD *v10; // r9
  int v11; // edx
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  _DWORD *v15; // r9
  const wchar_t *v16; // r10
  int v17; // ecx
  int v18; // edx
  int v19; // ecx
  int v20; // r8d
  _DWORD *v21; // r9
  const wchar_t *v22; // r10
  int v23; // ecx
  int v24; // edx
  int v25; // ecx
  int v26; // r8d
  _DWORD *v27; // r9
  int v28; // ecx
  int v29; // edx
  int v30; // ecx
  int v31; // r8d
  _DWORD *v32; // r9
  const wchar_t *v33; // r10
  int v34; // ecx
  int v35; // edx
  int v36; // ecx
  int v37; // r8d
  _DWORD *v38; // r9
  const wchar_t *v39; // r10
  int v40; // ecx
  int v41; // edx
  int v42; // ecx
  int v43; // r8d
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
      v10 = pvData;
      do
      {
        v11 = *v4++;
        v10 = (_DWORD *)((char *)v10 + 2);
        v12 = v11 + 32;
        if ( (unsigned int)(v11 - 65) > 0x19 )
          v12 = v11;
        v13 = *((unsigned __int16 *)v10 - 1);
        v14 = v13 + 32;
        if ( (unsigned int)(v13 - 65) > 0x19 )
          v14 = *((unsigned __int16 *)v10 - 1);
      }
      while ( v12 && v12 == v14 );
      if ( v12 == v14 )
        return 1;
      v15 = pvData;
      v16 = L"TRUE";
      do
      {
        v17 = *v16++;
        v15 = (_DWORD *)((char *)v15 + 2);
        v18 = v17 + 32;
        if ( (unsigned int)(v17 - 65) > 0x19 )
          v18 = v17;
        v19 = *((unsigned __int16 *)v15 - 1);
        v20 = v19 + 32;
        if ( (unsigned int)(v19 - 65) > 0x19 )
          v20 = *((unsigned __int16 *)v15 - 1);
      }
      while ( v18 && v18 == v20 );
      if ( v18 == v20 )
        return 1;
      v21 = pvData;
      v22 = L"1";
      do
      {
        v23 = *v22++;
        v21 = (_DWORD *)((char *)v21 + 2);
        v24 = v23 + 32;
        if ( (unsigned int)(v23 - 65) > 0x19 )
          v24 = v23;
        v25 = *((unsigned __int16 *)v21 - 1);
        v26 = v25 + 32;
        if ( (unsigned int)(v25 - 65) > 0x19 )
          v26 = *((unsigned __int16 *)v21 - 1);
      }
      while ( v24 && v24 == v26 );
      if ( v24 == v26 )
        return 1;
      v27 = pvData;
      do
      {
        v28 = *v6++;
        v27 = (_DWORD *)((char *)v27 + 2);
        v29 = v28 + 32;
        if ( (unsigned int)(v28 - 65) > 0x19 )
          v29 = v28;
        v30 = *((unsigned __int16 *)v27 - 1);
        v31 = v30 + 32;
        if ( (unsigned int)(v30 - 65) > 0x19 )
          v31 = *((unsigned __int16 *)v27 - 1);
      }
      while ( v29 && v29 == v31 );
      if ( v29 == v31 )
        return 0;
      v32 = pvData;
      v33 = L"FALSE";
      do
      {
        v34 = *v33++;
        v32 = (_DWORD *)((char *)v32 + 2);
        v35 = v34 + 32;
        if ( (unsigned int)(v34 - 65) > 0x19 )
          v35 = v34;
        v36 = *((unsigned __int16 *)v32 - 1);
        v37 = v36 + 32;
        if ( (unsigned int)(v36 - 65) > 0x19 )
          v37 = *((unsigned __int16 *)v32 - 1);
      }
      while ( v35 && v35 == v37 );
      if ( v35 == v37 )
        return 0;
      v38 = pvData;
      v39 = L"0";
      do
      {
        v40 = *v39++;
        v38 = (_DWORD *)((char *)v38 + 2);
        v41 = v40 + 32;
        if ( (unsigned int)(v40 - 65) > 0x19 )
          v41 = v40;
        v42 = *((unsigned __int16 *)v38 - 1);
        v43 = v42 + 32;
        if ( (unsigned int)(v42 - 65) > 0x19 )
          v43 = *((unsigned __int16 *)v38 - 1);
      }
      while ( v41 && v41 == v43 );
      if ( v41 == v43 )
        return 0;
    }
  }
  return fDefault;
}
