/*
 * XREFs of ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18027A1F8
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x18027B14C (SHExecuteErrorMessageBox.c)
 * Callees:
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     SHSysErrorMessageBox @ 0x180247C4C (SHSysErrorMessageBox.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180279CC0 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x180279D6C (-ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z.c)
 *     ShowSecurityZoneDialog @ 0x18050A22C (ShowSecurityZoneDialog.c)
 */

void __fastcall _ExecErrorMsgBox(HWND hWnd, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4)
{
  __int64 v4; // rbp
  int v8; // eax
  unsigned int v9; // ebx
  HINSTANCE v10; // rax
  HMODULE v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = (__int64)a2;
  if ( a3 )
    v4 = (__int64)a3;
  if ( a4 > 0x312 )
  {
    if ( a4 > 0x485 )
    {
      if ( a4 != 1223 )
      {
        if ( a4 == 1260 )
        {
          v8 = ShowAdminInfoUrlIfConfigured(hWnd, (const unsigned __int16 *)v4);
LABEL_29:
          if ( !v8 )
            return;
          goto LABEL_30;
        }
        if ( a4 != -2147483638 )
        {
          switch ( a4 )
          {
            case 0x80041002:
              LOWORD(v8) = 8466;
              goto LABEL_30;
            case 0xFFFFFFFE:
              ShowSecurityZoneDialog(hWnd, a2, a2, hWnd);
              return;
            case 0xFFFFFFFF:
              LOWORD(v8) = 9729;
              if ( !a3 )
                v4 = 9728LL;
              goto LABEL_30;
          }
          goto LABEL_59;
        }
      }
    }
    else if ( a4 != 1157 )
    {
      switch ( a4 )
      {
        case 0x47Eu:
          LOWORD(v8) = 8453;
          goto LABEL_30;
        case 0x47Fu:
          LOWORD(v8) = 8454;
          goto LABEL_30;
        case 0x480u:
          LOWORD(v8) = 8455;
          goto LABEL_30;
        case 0x481u:
          LOWORD(v8) = 8462;
          goto LABEL_30;
        case 0x482u:
          LOWORD(v8) = 8456;
          goto LABEL_30;
        case 0x483u:
          LOWORD(v8) = 8460;
          goto LABEL_30;
        case 0x484u:
          LOWORD(v8) = 8459;
          goto LABEL_30;
      }
      goto LABEL_59;
    }
LABEL_28:
    v8 = 0;
    goto LABEL_29;
  }
  if ( a4 == 786 )
    goto LABEL_28;
  if ( a4 <= 0xE )
  {
    if ( a4 == 14 )
      goto LABEL_20;
    if ( a4 )
    {
      if ( a4 == 2 )
      {
        if ( ShowDiagnosticsDlgForNetError(hWnd, 2, a2) )
          return;
        LOWORD(v8) = 8449;
        goto LABEL_30;
      }
      if ( a4 != 3 )
      {
        if ( a4 == 4 )
        {
          LOWORD(v8) = 8451;
          goto LABEL_30;
        }
        if ( a4 == 5 )
        {
          if ( ShowDiagnosticsDlgForNetError(hWnd, 5, a2) )
            return;
          LOWORD(v8) = 8452;
          goto LABEL_30;
        }
        if ( a4 != 8 )
        {
          if ( a4 == 11 )
          {
            LOWORD(v8) = 8461;
LABEL_30:
            v11 = 0LL;
            v9 = (unsigned __int16)v8;
            v10 = Shell32Instance::get((Shell32Instance *)&v11);
            ShellMessageBoxW(v10, hWnd, (LPCWSTR)v9, (LPCWSTR)v4, 0x10u, a2);
            Shell32Instance::~Shell32Instance(&v11);
            return;
          }
          goto LABEL_59;
        }
LABEL_20:
        LOWORD(v8) = 8448;
        goto LABEL_30;
      }
LABEL_33:
      LOWORD(v8) = 8463;
      goto LABEL_30;
    }
    goto LABEL_28;
  }
  if ( a4 == 32 )
  {
    LOWORD(v8) = 8457;
    goto LABEL_30;
  }
  if ( a4 != 67 && a4 != 121 )
  {
    switch ( a4 )
    {
      case 0xA1u:
        goto LABEL_33;
      case 0xC1u:
      case 0xD8u:
        LOWORD(v8) = 9743;
        v4 = 9741LL;
        goto LABEL_30;
      case 0x15Au:
        goto LABEL_28;
    }
LABEL_59:
    if ( !ShowDiagnosticsDlgForNetError(hWnd, a4, a2) )
      SHSysErrorMessageBox(hWnd, (LPCWSTR)v4, 4230, a4, a2, 0x10u);
    return;
  }
  if ( !ShowDiagnosticsDlgForNetError(hWnd, a4, a2) )
  {
    LOWORD(v8) = 6211;
    goto LABEL_30;
  }
}
