/*
 * XREFs of ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1801009E0
 * Callers:
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x180100A68 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     ?GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z @ 0x1802750B0 (-GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1801008B8 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x18010119C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180275B34 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 */

int __fastcall COpenControlPanel::_GetPath(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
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
  unsigned __int16 v25[264]; // [rsp+700h] [rbp+600h] BYREF

  v5 = a4;
  PreferredView = (unsigned int)CPL_GetPreferredView();
  result = CPL_GetControlPanelPath(PreferredView, v22, v10);
  if ( result >= 0 )
  {
    if ( !a2 )
    {
      result = StringCchCopyW(a3, (unsigned int)v5, (char *)v22);
      *((_BYTE *)this + 684) = 0;
      return result;
    }
    v12 = (unsigned int)GUIDFromStringW(a2, v20) == 0;
    v19 = 0;
    if ( a5 || PreferredView )
      v13 = (enum tagCPCAT *)&v19;
    else
      v13 = 0LL;
    result = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
               this,
               a2,
               v12,
               0LL,
               0LL,
               v23,
               0x104u,
               v25,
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
          result = StringCchPrintfW((unsigned __int16 *)a3, v5, L"%s\\%d\\::%s", v22, v17, v23);
        }
        else
        {
          result = StringCchPrintfW((unsigned __int16 *)a3, v5, L"%s\\::%s", v22, v23);
        }
      }
      else
      {
        result = StringCchCopyW(a3, v5, (char *)v23);
      }
      if ( result >= 0 && a5 )
      {
        if ( PreferredView )
        {
          v15 = v22;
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
        v16 = v23;
        if ( !v18 )
        {
          v16 = v25;
          v14 = L"%s\\%d\\%s";
        }
        LODWORD(v17) = v18 ? v19 : 0;
        return StringCchPrintfW((unsigned __int16 *)this + 82, 260LL, v14, v15, v17, v16);
      }
    }
  }
  return result;
}
