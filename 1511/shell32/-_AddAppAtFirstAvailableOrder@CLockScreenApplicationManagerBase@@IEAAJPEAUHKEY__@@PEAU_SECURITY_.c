/*
 * XREFs of ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18052CCB4
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18052E32C (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     WPP_SF_SSd @ 0x18037E0EC (WPP_SF_SSd_ea_18037E0EC.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18052CF9C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18052E070 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
        __int64 a1,
        HKEY a2,
        __int64 a3,
        unsigned int a4,
        const wchar_t *a5,
        __int64 a6,
        char a7)
{
  __int64 v8; // r14
  unsigned int v10; // edi
  int v11; // ebx
  LSTATUS v12; // eax
  _BYTE *v13; // r15
  signed int v14; // r14d
  LSTATUS v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r10
  wchar_t *v19; // rax
  int lpcValues; // [rsp+38h] [rbp-C8h]
  unsigned int v22; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcchName[2]; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  WCHAR pszName[264]; // [rsp+90h] [rbp-70h] BYREF

  v8 = a3;
  v25 = a3;
  v26 = a6;
  if ( a4 == 1 )
  {
    v10 = 1;
  }
  else if ( a4 == 2 )
  {
    v10 = 7;
  }
  else
  {
    v10 = a4 == 16;
  }
  *(_QWORD *)pcchName = 0LL;
  if ( is_mul_ok(v10, 1uLL) )
  {
    v11 = CTCoAllocPolicy::Alloc((void *)v10, 1, v10, (void **)pcchName);
    if ( v11 >= 0 )
    {
      v12 = RegQueryInfoKeyW(a2, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v11 = v12;
      if ( v12 > 0 )
        v11 = (unsigned __int16)v12 | 0x80070000;
      v13 = *(_BYTE **)pcchName;
      if ( v11 < 0 )
        goto LABEL_36;
      if ( cSubKeys )
      {
        v14 = cSubKeys - 1;
        do
        {
          if ( v14 < 0 )
            break;
          pcchName[0] = 260;
          v15 = SHEnumKeyExW(a2, v14, pszName, pcchName);
          v11 = v15;
          if ( v15 > 0 )
            v11 = (unsigned __int16)v15 | 0x80070000;
          if ( v11 < 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            {
              WPP_SF_dD(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x2Au,
                (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
                v14);
            }
          }
          else if ( SHRegGetDWORDW(a2, pszName, L"UiOrder", &v22) < 0 || v22 >= v10 )
          {
            CLockScreenApplicationManagerBase::_RemoveAppByAppId(v16, a2, a4, pszName, 0LL);
          }
          else
          {
            v13[v22] = 1;
          }
          --v14;
        }
        while ( v11 >= 0 );
        v8 = v25;
      }
      if ( v11 < 0 )
      {
LABEL_36:
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        {
          if ( a4 == 1 )
          {
            v19 = (wchar_t *)L"Tile";
          }
          else if ( a4 == 2 )
          {
            v19 = L"Badge";
          }
          else
          {
            v19 = L"Alarm";
            if ( a4 != 16 )
              v19 = (wchar_t *)L"Unknown";
          }
          WPP_SF_SSd(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x2Bu,
            (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
            a5,
            v19);
        }
      }
      else
      {
        v17 = v10;
        v18 = 0LL;
        do
        {
          if ( (unsigned int)v18 >= v10 )
            break;
          if ( !v13[v18] )
            v17 = (unsigned int)v18;
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (_DWORD)v17 == v10 );
        if ( (unsigned int)v17 < v10 )
        {
          LOBYTE(lpcValues) = a7;
          v11 = CLockScreenApplicationManagerBase::_AddAppAtOrder(v17, a2, v8, a4, a5, v26, v17, lpcValues, 0LL);
        }
      }
      CoTaskMemFree(v13);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v11;
}
