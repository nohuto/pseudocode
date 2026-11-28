/*
 * XREFs of ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18022B4E4
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x18022C31C (SHExecuteErrorMessageBox.c)
 * Callees:
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E96B4 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     SHSysErrorMessageBox @ 0x1801EDA54 (SHSysErrorMessageBox.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x18022AF08 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x18022AFAC (-ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z.c)
 *     ?ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z @ 0x18022B0B0 (-ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z.c)
 */

void __fastcall _ExecErrorMsgBox(HWND a1, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4)
{
  int v4; // ebx
  __int64 v5; // rdi
  HINSTANCE v9; // rax
  HMODULE hLibModule; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (__int64)a3;
  if ( !a3 )
    v5 = (__int64)a2;
  if ( a4 > 0x312 )
  {
    if ( a4 > 0x485 )
    {
      switch ( a4 )
      {
        case 0x4C7u:
          goto LABEL_63;
        case 0x4ECu:
          v4 = ShowAdminInfoUrlIfConfigured(a1, (const unsigned __int16 *)v5);
          goto LABEL_63;
        case 0x8000000A:
          goto LABEL_63;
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
          LOWORD(v4) = 9729;
          if ( !a3 )
            v5 = 9728LL;
          goto LABEL_64;
        }
        goto LABEL_56;
      }
      LOWORD(v4) = 8466;
    }
    else
    {
      switch ( a4 )
      {
        case 0x485u:
          goto LABEL_63;
        case 0x47Eu:
          LOWORD(v4) = 8453;
          break;
        case 0x47Fu:
          LOWORD(v4) = 8454;
          break;
        case 0x480u:
          LOWORD(v4) = 8455;
          break;
        case 0x481u:
          LOWORD(v4) = 8462;
          break;
        case 0x482u:
          LOWORD(v4) = 8456;
          break;
        case 0x483u:
          LOWORD(v4) = 8460;
          break;
        case 0x484u:
          LOWORD(v4) = 8459;
          break;
        default:
          goto LABEL_56;
      }
    }
    goto LABEL_64;
  }
  if ( a4 == 786 )
    goto LABEL_63;
  if ( a4 > 0xE )
  {
    if ( a4 != 32 )
    {
      switch ( a4 )
      {
        case 0x43u:
        case 0x79u:
          if ( !ShowDiagnosticsDlgForNetError(a1, a4, a2) )
            v4 = 6211;
          break;
        case 0xA1u:
          goto LABEL_30;
        case 0xC1u:
        case 0xD8u:
          LOWORD(v4) = 9743;
          v5 = 9741LL;
          goto LABEL_64;
        case 0x15Au:
          break;
        default:
          goto LABEL_56;
      }
LABEL_63:
      if ( !v4 )
        return;
      goto LABEL_64;
    }
    LOWORD(v4) = 8457;
LABEL_64:
    hLibModule = 0LL;
    v9 = Shell32Instance::get((Shell32Instance *)&hLibModule);
    ShellMessageBoxW(v9, a1, (LPCWSTR)(unsigned __int16)v4, (LPCWSTR)v5, 0x10u, a2);
    if ( hLibModule )
      FreeLibrary(hLibModule);
    return;
  }
  switch ( a4 )
  {
    case 0xEu:
LABEL_20:
      LOWORD(v4) = 8448;
      goto LABEL_64;
    case 0u:
      goto LABEL_63;
    case 2u:
      if ( !ShowDiagnosticsDlgForNetError(a1, 2, a2) )
        v4 = 8449;
      goto LABEL_63;
    case 3u:
LABEL_30:
      LOWORD(v4) = 8463;
      goto LABEL_64;
    case 4u:
      LOWORD(v4) = 8451;
      goto LABEL_64;
    case 5u:
      if ( !ShowDiagnosticsDlgForNetError(a1, 5, a2) )
        v4 = 8452;
      goto LABEL_63;
    case 8u:
      goto LABEL_20;
    case 0xBu:
      LOWORD(v4) = 8461;
      goto LABEL_64;
  }
LABEL_56:
  if ( !ShowDiagnosticsDlgForNetError(a1, a4, a2) )
    SHSysErrorMessageBox(a1, (LPCWSTR)v5, 4230, a4, a2, 0x10u);
}
