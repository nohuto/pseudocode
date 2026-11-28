/*
 * XREFs of ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x180276C9C
 * Callers:
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180276FF4 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180272254 (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z @ 0x180273558 (-_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z.c)
 *     ?_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z @ 0x180274668 (-_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z.c)
 *     ?_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z @ 0x180274A98 (-_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z.c)
 *     ?_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z @ 0x180275238 (-_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x180278598 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x180279B04 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 */

__int64 __fastcall CCDBurn::_PostOperation(CCDBurn *this, __int64 a2)
{
  signed int v4; // esi
  int v5; // edi
  CCDBurn *v6; // rcx
  int v7; // r8d
  unsigned int v8; // r8d
  int v9; // ecx
  const int *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v14; // rdx
  CCDBurn *v15; // rcx
  unsigned __int16 *LowerSpeedString; // rax
  unsigned __int16 *v17; // rsi
  void *v18; // [rsp+20h] [rbp-40h]
  LPCWSTR v19; // [rsp+30h] [rbp-30h] BYREF
  int v20; // [rsp+38h] [rbp-28h] BYREF
  LONG v21; // [rsp+3Ch] [rbp-24h] BYREF
  DWORD value; // [rsp+40h] [rbp-20h] BYREF
  LONG v23; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned __int16 v24[8]; // [rsp+48h] [rbp-18h] BYREF

  v4 = -2147467259;
  PSPropertyBag_Delete(*((IPropertyBag **)this + 86), L"StatusText");
  v5 = 0;
  if ( PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"HR", &value) >= 0 )
    v4 = value;
  SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 86), L"Erase", &v21, 0);
  if ( v21 )
  {
    CCDBurn::_UpdateDiscInfo((const unsigned __int16 *)this + 66, 0, 1);
    LOBYTE(v5) = v4 < 0;
    v7 = v5 + 7;
    goto LABEL_30;
  }
  CCDBurn::_GetEjectSetting(v6, &v21);
  if ( v21 )
  {
    if ( v4 == -2147024784 )
    {
LABEL_29:
      v7 = 9;
      goto LABEL_30;
    }
    if ( v4 != -1062555342 )
      CCDBurn::_EjectCurrentMedia(this, a2, v8);
  }
  else
  {
    CCDBurn::_UpdateDiscInfo((const unsigned __int16 *)this + 66, 0, 1);
  }
  switch ( v4 )
  {
    case -2147024784:
      goto LABEL_29;
    case -1062599936:
      if ( PSPropertyBag_ReadLONG(*((IPropertyBag **)this + 86), L"WriteSpeed", &v23) >= 0
        && PSPropertyBag_ReadLONG(*((IPropertyBag **)this + 86), L"XConversion", &v21) >= 0 )
      {
        CCDBurn::_GetBurnXFactor(v23, v21, (int *)&v19, &v20);
        if ( (int)CCDBurn::_GetXFactorString((unsigned int)v19, v20, v24, 8u) >= 0 )
        {
          LowerSpeedString = CCDBurn::_GetLowerSpeedString(v15, v14, v24);
          v17 = LowerSpeedString;
          if ( LowerSpeedString )
          {
            PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"StatusText", LowerSpeedString);
            LocalFree(v17);
          }
        }
      }
      v7 = 4;
      break;
    case -1062599676:
    case -1062555360:
      v12 = 12586LL;
LABEL_27:
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v12,
                  v8,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v18,
                  (char *)&v19) >= 0 )
      {
        PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"ChangeFilesText", v19);
        LocalFree((HLOCAL)v19);
      }
      goto LABEL_29;
    case -1062555342:
      v12 = 12595LL;
      goto LABEL_27;
    case -1062555334:
    case -1062555327:
      v7 = 11;
      break;
    default:
      v9 = 0;
      v10 = dword_18063CFE0;
      while ( *v10 != v4 )
      {
        ++v9;
        v10 += 2;
        if ( (unsigned __int64)v9 >= 0xB )
          goto LABEL_24;
      }
      v11 = (unsigned int)dword_18063CFE0[2 * v9 + 1];
      if ( (_DWORD)v11
        && (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v11,
                  (unsigned __int16)dword_18063CFE0,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v18,
                  (char *)&v19) >= 0 )
      {
        PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"StatusText", v19);
        LocalFree((HLOCAL)v19);
      }
LABEL_24:
      LOBYTE(v5) = v4 < 0;
      v7 = v5 + 3;
      break;
  }
LABEL_30:
  CCDBurn::_SetNextPage(this, *((HWND *)this + 87), v7);
  return 0LL;
}
