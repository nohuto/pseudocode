/*
 * XREFs of ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18013D3F4
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x18013D360 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x18013D4C4 (-ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     SHSysErrorMessageBox @ 0x1802A3FC4 (SHSysErrorMessageBox.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x1802D8F54 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z @ 0x1802D9000 (-ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z.c)
 */

void __fastcall _ExecErrorMsgBox(HWND hWnd, const unsigned __int16 *a2, __int64 lpcTitle, unsigned int a4)
{
  __int64 v4; // rbp
  unsigned int v7; // eax
  unsigned int v8; // ebx
  HINSTANCE v9; // rax
  struct IUnknown *fuStyle; // [rsp+20h] [rbp-28h]
  struct ISecurityZoneChecker **v11; // [rsp+28h] [rbp-20h]
  int *v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = (__int64)a2;
  if ( lpcTitle )
    v4 = lpcTitle;
  if ( a4 > 0x312 )
  {
    if ( a4 > 0x485 )
    {
      if ( a4 != 1223 )
      {
        if ( a4 == 1260 )
        {
          v7 = ShowAdminInfoUrlIfConfigured(hWnd, (const unsigned __int16 *)v4);
LABEL_65:
          if ( v7 )
            goto LABEL_11;
          return;
        }
        if ( a4 != -2147483638 )
        {
          switch ( a4 )
          {
            case 0x80041002:
              LOWORD(v7) = 8466;
              goto LABEL_11;
            case 0xFFFFFFFE:
              ShowSecurityZoneDialog((unsigned int)hWnd, (unsigned int)a2, a2, hWnd, fuStyle, v11, v12);
              return;
            case 0xFFFFFFFF:
              LOWORD(v7) = 9729;
              if ( !lpcTitle )
                v4 = 9728LL;
              goto LABEL_11;
          }
          goto LABEL_31;
        }
      }
    }
    else if ( a4 != 1157 )
    {
      switch ( a4 )
      {
        case 0x47Eu:
          LOWORD(v7) = 8453;
          goto LABEL_11;
        case 0x47Fu:
          LOWORD(v7) = 8454;
          goto LABEL_11;
        case 0x480u:
          LOWORD(v7) = 8455;
          goto LABEL_11;
        case 0x481u:
          LOWORD(v7) = 8462;
          goto LABEL_11;
        case 0x482u:
          LOWORD(v7) = 8456;
          goto LABEL_11;
        case 0x483u:
          LOWORD(v7) = 8460;
          goto LABEL_11;
        case 0x484u:
          LOWORD(v7) = 8459;
          goto LABEL_11;
      }
      goto LABEL_31;
    }
LABEL_13:
    v7 = 0;
    goto LABEL_65;
  }
  if ( a4 == 786 )
    goto LABEL_13;
  if ( a4 > 0xE )
  {
    switch ( a4 )
    {
      case 0x20u:
        LOWORD(v7) = 8457;
        goto LABEL_11;
      case 0x43u:
      case 0x79u:
        if ( !ShowDiagnosticsDlgForNetError(hWnd, a4, a2) )
        {
          LOWORD(v7) = 6211;
          goto LABEL_11;
        }
        return;
      case 0xA1u:
LABEL_34:
        LOWORD(v7) = 8463;
        goto LABEL_11;
      case 0xC1u:
      case 0xD8u:
        LOWORD(v7) = 9743;
        v4 = 9741LL;
        goto LABEL_11;
      case 0x15Au:
        goto LABEL_13;
    }
LABEL_31:
    if ( !ShowDiagnosticsDlgForNetError(hWnd, a4, a2) )
      SHSysErrorMessageBox(hWnd, (LPCWSTR)v4, a2, 0x10u);
    return;
  }
  switch ( a4 )
  {
    case 0xEu:
      goto LABEL_23;
    case 0u:
      goto LABEL_13;
    case 2u:
      if ( ShowDiagnosticsDlgForNetError(hWnd, 2u, a2) )
        return;
      LOWORD(v7) = 8449;
      goto LABEL_11;
    case 3u:
      goto LABEL_34;
    case 4u:
      LOWORD(v7) = 8451;
      goto LABEL_11;
  }
  if ( a4 != 5 )
  {
    if ( a4 != 8 )
    {
      if ( a4 == 11 )
      {
        LOWORD(v7) = 8461;
LABEL_11:
        v13 = 0LL;
        v8 = (unsigned __int16)v7;
        v9 = Shell32Instance::get((Shell32Instance *)&v13);
        ShellMessageBoxW(v9, hWnd, (LPCWSTR)v8, (LPCWSTR)v4, 0x10u, a2);
        Shell32Instance::~Shell32Instance((Shell32Instance *)&v13);
        return;
      }
      goto LABEL_31;
    }
LABEL_23:
    LOWORD(v7) = 8448;
    goto LABEL_11;
  }
  if ( !ShowDiagnosticsDlgForNetError(hWnd, 5u, a2) )
  {
    LOWORD(v7) = 8452;
    goto LABEL_11;
  }
}
