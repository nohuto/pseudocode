/*
 * XREFs of ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180093B50
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800888BC (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x18008658C (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18008A9C0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180092904 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x180092ABC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18026B590 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLicensingMappings::MapActivationErrorTypeToContent(int a1, unsigned int a2, const wchar_t **a3)
{
  __int64 v4; // r8
  int v6; // r14d
  unsigned int v7; // r12d
  const wchar_t *v8; // rax
  unsigned int v9; // ecx
  int *v10; // rdx
  BYTE *lpData; // rbx
  int v12; // eax
  int v13; // esi
  int v14; // ecx
  LSTATUS v15; // eax
  int v16; // eax
  LPVOID v17; // rax
  int v18; // r15d
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  signed int v21; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v24[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v26; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+70h] [rbp-90h]
  const wchar_t *v28; // [rsp+78h] [rbp-88h]
  int v29; // [rsp+80h] [rbp-80h]
  const wchar_t *v30; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+90h] [rbp-70h]
  const wchar_t *v32; // [rsp+98h] [rbp-68h]
  int v33; // [rsp+A0h] [rbp-60h]
  const wchar_t *v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+B0h] [rbp-50h]
  const wchar_t *v36; // [rsp+B8h] [rbp-48h]
  int v37; // [rsp+C0h] [rbp-40h]
  const wchar_t *v38; // [rsp+C8h] [rbp-38h]
  int v39; // [rsp+D0h] [rbp-30h]
  const wchar_t *v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+E0h] [rbp-20h]
  const wchar_t *v42; // [rsp+E8h] [rbp-18h]
  int v43; // [rsp+F0h] [rbp-10h]
  const wchar_t *v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+100h] [rbp+0h]
  const wchar_t *v46; // [rsp+108h] [rbp+8h]
  int v47; // [rsp+110h] [rbp+10h]
  const wchar_t *v48; // [rsp+118h] [rbp+18h]
  int v49; // [rsp+120h] [rbp+20h]
  const wchar_t *v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+130h] [rbp+30h]
  const wchar_t *v52; // [rsp+138h] [rbp+38h]
  int v53; // [rsp+140h] [rbp+40h]
  const wchar_t *v54; // [rsp+148h] [rbp+48h]
  int v55; // [rsp+150h] [rbp+50h]
  const wchar_t *v56; // [rsp+158h] [rbp+58h]

  v24[1] = -2LL;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  if ( a1 && a3 )
  {
    v8 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v25 = 6;
    v26 = L"SystemSettings_Activation_BLOCKED_PRODUCT_KEY_CONTENT";
    v27 = 3;
    v28 = L"SystemSettings_Activation_USED_PRODUCT_KEY_CONTENT";
    v29 = 2;
    v30 = L"SystemSettings_Activation_INVALID_PRODUCT_KEY_CONTENT";
    v31 = 7;
    v32 = L"SystemSettings_Activation_IDS_HARDWARE_OOT_CONTENT";
    v33 = 10;
    v34 = L"SystemSettings_Activation_GEO_BLOCKED_CONTENT";
    v35 = 8;
    v36 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v37 = 4;
    v38 = L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT";
    v39 = 12;
    v40 = L"SystemSettings_Activation_OEM_SLP_CONTENT";
    v41 = 11;
    v42 = L"SystemSettings_Activation_VOLUME_SLP_CONTENT";
    v43 = 13;
    v44 = L"SystemSettings_Activation_OEM_OOT_CONTENT";
    v45 = 14;
    v46 = L"SystemSettings_Activation_SOFTMOD_CONTENT";
    v47 = 16;
    v48 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v49 = 5;
    v50 = L"SystemSettings_Activation_COA_CONTENT";
    v51 = 17;
    v52 = L"SystemSettings_Activation_IA_GENERIC_CONTENT";
    v53 = 18;
    v54 = L"SystemSettings_Activation_IA_HOST_NOT_ACTIVATED_CONTENT";
    v55 = 19;
    v56 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    v9 = 0;
    v10 = &v25;
    while ( a1 != *v10 )
    {
      ++v9;
      v10 += 4;
      if ( v9 >= 0x10 )
        goto LABEL_9;
    }
    v8 = (&v26)[2 * v9];
LABEL_9:
    if ( a1 == 6 && (_DWORD)v4 )
    {
      hKey = 0LL;
      v24[2] = 0LL;
      lpData = 0LL;
      v24[0] = 0LL;
      v12 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
              v4,
              &hKey);
      v13 = v12;
      v21 = v12;
      if ( v12 >= 0 )
      {
        cbData = 0;
        while ( 1 )
        {
          v15 = RegQueryValueExW(hKey, L"DownlevelActivation", 0LL, &Type, lpData, &cbData);
          LOBYTE(v16) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v15, &v21);
          if ( !v16 )
          {
            v13 = v21;
            goto LABEL_28;
          }
          if ( lpData )
            break;
          if ( !cbData )
          {
            v13 = -2147418113;
            goto LABEL_28;
          }
          v17 = MemoryAlloc(cbData);
          SP<unsigned short,SP_MEM<unsigned short>>::Attach(v24, (__int64)v17);
          lpData = (BYTE *)v24[0];
          if ( !v24[0] )
          {
            v13 = -2147024882;
LABEL_28:
            v14 = v13;
            goto LABEL_29;
          }
        }
        if ( Type != 4 )
        {
          v13 = -2147024883;
          goto LABEL_28;
        }
        v18 = 0;
        if ( cbData == 4 )
        {
          v6 = *(_DWORD *)lpData;
        }
        else
        {
          v18 = -2147024883;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v18);
        v13 = v18;
        if ( v18 < 0 )
        {
          v14 = v18;
          goto LABEL_29;
        }
      }
      else
      {
        v14 = v12;
LABEL_29:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v13);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(v24);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v13 < 0 || (v8 = L"SystemSettings_Activate_DOWNLEVEL_NOT_ACTIVATED", v6 != 1) )
        v8 = L"SystemSettings_Activation_DEFAULT_PRODUCT_KEY_CONTENT";
    }
    *a3 = v8;
  }
  else
  {
    v7 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
