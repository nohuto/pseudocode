/*
 * XREFs of ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x18000B888
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180020C40 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802F1890 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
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
  bool v11; // sf
  HKEY v12; // rsi
  const WCHAR *v13; // r15
  HKEY v14; // rcx
  int BOOLWithREGSAM; // eax
  int v16; // edx
  LSTATUS ValueW; // eax
  bool v18; // sf
  LSTATUS v20; // eax
  bool v21; // sf
  int v22; // [rsp+40h] [rbp-59h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-51h] BYREF
  DWORD cbData; // [rsp+50h] [rbp-49h] BYREF
  DWORD cchValueName; // [rsp+54h] [rbp-45h] BYREF
  DWORD Type; // [rsp+58h] [rbp-41h] BYREF
  DWORD pcbData; // [rsp+5Ch] [rbp-3Dh] BYREF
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
        v11 = v10 < 0;
        if ( v10 > 0 )
          v11 = 1;
        if ( !v11 )
          goto LABEL_10;
        v20 = RegOpenKeyExW(*((HKEY *)this + 7), *((LPCWSTR *)this + 2), 0, 0x20219u, &phkResult);
        v21 = v20 < 0;
        if ( v20 > 0 )
          v21 = 1;
        if ( !v21 )
        {
LABEL_10:
          v12 = phkResult;
          v13 = *(const WCHAR **)this;
          v14 = phkResult;
          *a2 = 0LL;
          BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(v14, 0LL, L"Hidden", 0, &v22);
          v16 = v22;
          if ( BOOLWithREGSAM < 0 )
            v16 = 0;
          v22 = v16;
          if ( !v16 )
          {
            pcbData = 78;
            ValueW = RegGetValueW(v12, L"FileAssociations", v13, 2u, 0LL, pvData, &pcbData);
            v18 = ValueW < 0;
            if ( ValueW )
            {
              pvData[0] = 0;
              if ( ValueW > 0 )
                v18 = 1;
            }
            if ( !v18 && (int)SHCreateCAssocHandler(2LL, v13, pvData, a2) >= 0 )
              v4 = 1;
          }
          RegCloseKey(phkResult);
        }
      }
    }
  }
  return v4;
}
