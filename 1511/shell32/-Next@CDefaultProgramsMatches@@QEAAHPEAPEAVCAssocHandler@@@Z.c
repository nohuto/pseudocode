/*
 * XREFs of ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x180025668
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800381A0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180012D40 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultProgramsMatches::Next(CDefaultProgramsMatches *this, struct CAssocHandler **a2)
{
  unsigned int v4; // edi
  DWORD v5; // edx
  WCHAR *v6; // r8
  HKEY v7; // rcx
  LSTATUS v8; // eax
  bool v9; // sf
  LSTATUS v10; // eax
  int v11; // r9d
  bool v12; // sf
  HKEY v13; // rsi
  const WCHAR *v14; // r15
  int v15; // ecx
  int BOOLWithREGSAM; // eax
  int v17; // edx
  LSTATUS ValueW; // eax
  bool v19; // sf
  LSTATUS v21; // eax
  bool v22; // sf
  int v23; // [rsp+40h] [rbp-59h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-55h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-51h] BYREF
  DWORD Type; // [rsp+50h] [rbp-49h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-45h] BYREF
  DWORD cchValueName; // [rsp+58h] [rbp-41h] BYREF
  _WORD pvData[40]; // [rsp+60h] [rbp-39h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( *((_DWORD *)this + 12) )
  {
    while ( !v4 )
    {
      v5 = *((_DWORD *)this + 8);
      v6 = (WCHAR *)*((_QWORD *)this + 1);
      v7 = (HKEY)*((_QWORD *)this + 5);
      cchValueName = *((_DWORD *)this + 6);
      cbData = *((_DWORD *)this + 7);
      *((_DWORD *)this + 8) = v5 + 1;
      v8 = RegEnumValueW(v7, v5, v6, &cchValueName, 0LL, &Type, *((LPBYTE *)this + 2), &cbData);
      v9 = v8 < 0;
      if ( v8 > 0 )
        v9 = 1;
      if ( v9 )
        break;
      if ( Type == 1 )
      {
        v10 = RegOpenKeyExW(*((HKEY *)this + 7), *((LPCWSTR *)this + 2), 0, 0x20019u, &phkResult);
        v12 = v10 < 0;
        if ( v10 > 0 )
          v12 = 1;
        if ( !v12 )
          goto LABEL_10;
        v21 = RegOpenKeyExW(*((HKEY *)this + 7), *((LPCWSTR *)this + 2), 0, 0x20219u, &phkResult);
        v22 = v21 < 0;
        if ( v21 > 0 )
          v22 = 1;
        if ( !v22 )
        {
LABEL_10:
          v13 = phkResult;
          v14 = *(const WCHAR **)this;
          v15 = (int)phkResult;
          *a2 = 0LL;
          BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(v15, 0, (unsigned int)L"Hidden", v11, (__int64)&v23);
          v17 = v23;
          if ( BOOLWithREGSAM < 0 )
            v17 = 0;
          v23 = v17;
          if ( !v17 )
          {
            pcbData = 78;
            ValueW = RegGetValueW(v13, L"FileAssociations", v14, 2u, 0LL, pvData, &pcbData);
            v19 = ValueW < 0;
            if ( ValueW )
            {
              pvData[0] = 0;
              if ( ValueW > 0 )
                v19 = 1;
            }
            if ( !v19 && (int)SHCreateCAssocHandler(2LL, (__int64)v14, (__int64)pvData, a2) >= 0 )
              v4 = 1;
          }
          RegCloseKey(phkResult);
        }
      }
    }
  }
  return v4;
}
