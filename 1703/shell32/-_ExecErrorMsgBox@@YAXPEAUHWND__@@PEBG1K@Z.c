/*
 * XREFs of ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x180229B20
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x18022A92C (SHExecuteErrorMessageBox.c)
 * Callees:
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E81DC (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     SHSysErrorMessageBox @ 0x1801EC994 (SHSysErrorMessageBox.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180229544 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x1802295E8 (-ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z.c)
 *     ?ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z @ 0x1802296EC (-ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z.c)
 */

void __fastcall _ExecErrorMsgBox(HWND a1, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4)
{
  __int64 v4; // rdi
  int v8; // ecx
  char v9; // al
  int v10; // edx
  unsigned int v11; // ebx
  HINSTANCE v12; // rax
  HMODULE hLibModule; // [rsp+60h] [rbp+18h] BYREF

  v4 = (__int64)a3;
  if ( !a3 )
    v4 = (__int64)a2;
  if ( a4 > 0x312 )
  {
    if ( a4 > 0x485 )
    {
      switch ( a4 )
      {
        case 0x4C7u:
          goto LABEL_29;
        case 0x4ECu:
          v8 = ShowAdminInfoUrlIfConfigured(a1, (const unsigned __int16 *)v4);
          goto LABEL_30;
        case 0x8000000A:
          goto LABEL_29;
      }
      if ( a4 != -2147217406 )
      {
        if ( a4 == -2 )
        {
          ShowSecurityZoneDialog((__int64)a1, (__int64)a2, a2, a1);
          return;
        }
        if ( a4 == -1 )
        {
          LOWORD(v8) = 9729;
          if ( !a3 )
            v4 = 9728LL;
          goto LABEL_31;
        }
        goto LABEL_60;
      }
      LOWORD(v8) = 8466;
    }
    else
    {
      switch ( a4 )
      {
        case 0x485u:
          goto LABEL_29;
        case 0x47Eu:
          LOWORD(v8) = 8453;
          break;
        case 0x47Fu:
          LOWORD(v8) = 8454;
          break;
        case 0x480u:
          LOWORD(v8) = 8455;
          break;
        case 0x481u:
          LOWORD(v8) = 8462;
          break;
        case 0x482u:
          LOWORD(v8) = 8456;
          break;
        case 0x483u:
          LOWORD(v8) = 8460;
          break;
        case 0x484u:
          LOWORD(v8) = 8459;
          break;
        default:
          goto LABEL_60;
      }
    }
    goto LABEL_31;
  }
  if ( a4 == 786 )
    goto LABEL_29;
  if ( a4 > 0xE )
  {
    if ( a4 != 32 )
    {
      switch ( a4 )
      {
        case 0x43u:
        case 0x79u:
          v9 = ShowDiagnosticsDlgForNetError(a1, a4, a2);
          v10 = 6211;
LABEL_16:
          v8 = 0;
          if ( !v9 )
            v8 = v10;
LABEL_30:
          if ( !v8 )
            return;
          goto LABEL_31;
        case 0xA1u:
          goto LABEL_35;
        case 0xC1u:
        case 0xD8u:
          LOWORD(v8) = 9743;
          v4 = 9741LL;
          goto LABEL_31;
      }
      if ( a4 != 346 )
        goto LABEL_60;
LABEL_29:
      v8 = 0;
      goto LABEL_30;
    }
    LOWORD(v8) = 8457;
LABEL_31:
    hLibModule = 0LL;
    v11 = (unsigned __int16)v8;
    v12 = Shell32Instance::get((Shell32Instance *)&hLibModule);
    ShellMessageBoxW(v12, a1, (LPCWSTR)v11, (LPCWSTR)v4, 0x10u, a2);
    if ( hLibModule )
      FreeLibrary(hLibModule);
    return;
  }
  switch ( a4 )
  {
    case 0xEu:
LABEL_21:
      LOWORD(v8) = 8448;
      goto LABEL_31;
    case 0u:
      goto LABEL_29;
    case 2u:
      v9 = ShowDiagnosticsDlgForNetError(a1, 2, a2);
      v10 = 8449;
      goto LABEL_16;
    case 3u:
LABEL_35:
      LOWORD(v8) = 8463;
      goto LABEL_31;
    case 4u:
      LOWORD(v8) = 8451;
      goto LABEL_31;
    case 5u:
      v9 = ShowDiagnosticsDlgForNetError(a1, 5, a2);
      v10 = 8452;
      goto LABEL_16;
    case 8u:
      goto LABEL_21;
    case 0xBu:
      LOWORD(v8) = 8461;
      goto LABEL_31;
  }
LABEL_60:
  if ( !ShowDiagnosticsDlgForNetError(a1, a4, a2) )
    SHSysErrorMessageBox(a1, (LPCWSTR)v4, 4230, a4, a2, 0x10u);
}
