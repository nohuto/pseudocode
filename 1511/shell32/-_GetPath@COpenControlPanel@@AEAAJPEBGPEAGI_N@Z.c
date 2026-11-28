/*
 * XREFs of ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x180121238
 * Callers:
 *     ?GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z @ 0x180005F00 (-GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1801213FC (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 * Callees:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180005F20 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x180121978 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x180121A00 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __fastcall COpenControlPanel::_GetPath(
        PPROG_INVOKE_SETTING pInvokeSetting,
        unsigned __int16 *a2,
        char *a3,
        unsigned int a4,
        bool a5)
{
  __int64 v5; // rsi
  enum CPVIEW PreferredView; // ebx
  unsigned int v10; // r8d
  int result; // eax
  bool v12; // r8
  enum tagCPCAT *v13; // rax
  const unsigned __int16 *v14; // r14
  unsigned __int16 *v15; // r9
  unsigned __int16 *v16; // r11
  __int64 v17; // [rsp+20h] [rbp-E0h]
  bool v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v20[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v21[80]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v22[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v23[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v24[264]; // [rsp+4F0h] [rbp+3F0h] BYREF
  _WORD Status[264]; // [rsp+700h] [rbp+600h] BYREF

  v5 = a4;
  PreferredView = CPL_GetPreferredView();
  result = CPL_GetControlPanelPath(PreferredView, v23, v10);
  if ( result >= 0 )
  {
    if ( !a2 )
    {
      result = StringCchCopyW(a3, v5, (char *)v23);
      *((_BYTE *)pInvokeSetting + 684) = 0;
      return result;
    }
    v12 = (unsigned int)GUIDFromStringW(a2, v20) == 0;
    v19 = 0;
    if ( a5 || PreferredView )
      v13 = (enum tagCPCAT *)&v19;
    else
      v13 = 0LL;
    result = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
               pInvokeSetting,
               a2,
               v12,
               0LL,
               0LL,
               v22,
               0x104u,
               Status,
               0x104u,
               v13,
               &v18);
    if ( result >= 0 )
    {
      v14 = L"%s\\%d\\::%s";
      if ( v18 )
      {
        if ( PreferredView )
        {
          LODWORD(v17) = v19;
          result = StringCchPrintfW((unsigned __int16 *)a3, v5, L"%s\\%d\\::%s", v23, v17, v22);
        }
        else
        {
          result = StringCchPrintfW((unsigned __int16 *)a3, v5, L"%s\\::%s", v23, v22);
        }
      }
      else
      {
        result = StringCchCopyW(a3, v5, (char *)v22);
      }
      if ( result >= 0 && a5 )
      {
        if ( PreferredView )
        {
          v15 = v23;
        }
        else
        {
          result = SHStringFromGUIDW(&CLSID_ControlPanelCategory, v21, 39LL);
          if ( result < 0 )
            return result;
          result = StringCchPrintfW(v24, 260LL, L"::%s", v21);
          if ( result < 0 )
            return result;
          v15 = v24;
        }
        v16 = v22;
        if ( !v18 )
        {
          v16 = Status;
          v14 = L"%s\\%d\\%s";
        }
        LODWORD(v17) = v18 ? v19 : 0;
        return StringCchPrintfW((unsigned __int16 *)pInvokeSetting + 82, 260LL, v14, v15, v17, v16);
      }
    }
  }
  return result;
}
