/*
 * XREFs of ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z @ 0x1400242C0
 * Callers:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024094 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

__int64 __fastcall IsSessionConfigEmpty(struct _WLSM_GLOBAL_CONTEXT *a1, int *a2)
{
  __int64 v2; // rax
  wchar_t *v3; // rcx
  WCHAR *v4; // rsi
  unsigned int v6; // r10d
  int v7; // r9d
  __int64 v8; // r8
  wchar_t v9; // ax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v13; // rdi
  HANDLE ProcessHeap; // rax
  const WCHAR *v15; // r10
  LSTATUS v16; // ebx
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  WCHAR v19; // ax
  __int64 v20; // rcx
  const WCHAR *v21; // rax
  __int64 v22; // r8
  char *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  signed __int64 v26; // r8
  __int16 v27; // ax
  __int64 v28; // rcx
  const WCHAR *v29; // rax
  __int64 v30; // r8
  char *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  signed __int64 v34; // r9
  __int16 v35; // ax
  LSTATUS v36; // eax
  HANDLE v37; // rax
  DWORD cbData; // [rsp+30h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-A0h] BYREF
  wchar_t v41[56]; // [rsp+40h] [rbp-98h] BYREF

  *a2 = 1;
  v2 = *((_QWORD *)a1 + 2);
  v3 = v41;
  v4 = 0LL;
  hKey = 0LL;
  v6 = *(_DWORD *)(v2 + 88);
  v7 = 0;
  v8 = 50LL;
  while ( v8 != -2147483596 )
  {
    v9 = *(wchar_t *)((char *)v3 + (char *)L"Session" - (char *)v41);
    if ( !v9 )
      break;
    *v3++ = v9;
    if ( !--v8 )
    {
      --v3;
      v7 = -2147024774;
      break;
    }
  }
  *v3 = 0;
  if ( v7 < 0 )
  {
    v16 = (unsigned __int16)v7;
    goto LABEL_63;
  }
  v10 = -1LL;
  v11 = -1LL;
  while ( v41[++v11] != 0 )
    ;
  _ultow(v6, &v41[v11], 10);
  do
    ++v10;
  while ( v41[v10] );
  v13 = v10 + 60;
  ProcessHeap = GetProcessHeap();
  v15 = (const WCHAR *)HeapAlloc(ProcessHeap, 8u, 2 * v13);
  if ( !v15 )
  {
    v16 = 14;
    goto LABEL_63;
  }
  v16 = 0;
  if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
    v16 = -2147024809;
  if ( v16 < 0 )
  {
    if ( v13 )
      *v15 = 0;
  }
  else
  {
    v17 = v13;
    v18 = (WCHAR *)v15;
    v16 = 0;
    if ( !v13 )
      goto LABEL_72;
    while ( 2147483646 - v13 + v17 )
    {
      v19 = *(WCHAR *)((char *)v18
                     + (char *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility"
                     - (char *)v15);
      if ( !v19 )
        break;
      *v18++ = v19;
      if ( !--v17 )
        goto LABEL_72;
    }
    if ( !v17 )
    {
LABEL_72:
      --v18;
      v16 = -2147024774;
    }
    *v18 = 0;
  }
  if ( v16 < 0 )
    goto LABEL_81;
  v16 = 0;
  if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
    v16 = -2147024809;
  if ( v16 < 0 )
    goto LABEL_76;
  v20 = v13;
  v21 = v15;
  v16 = 0;
  if ( !v13 )
    goto LABEL_75;
  while ( *v21 )
  {
    ++v21;
    if ( !--v20 )
      goto LABEL_75;
  }
  if ( !v20 )
  {
LABEL_75:
    v16 = -2147024809;
LABEL_76:
    v22 = 0LL;
    goto LABEL_32;
  }
  v22 = v13 - v20;
LABEL_32:
  if ( v16 < 0 )
    goto LABEL_81;
  v23 = (char *)&v15[v22];
  v16 = 0;
  v24 = v13 - v22;
  if ( v13 == v22 )
    goto LABEL_77;
  v25 = 2147483646LL;
  v26 = (char *)L"\\" - v23;
  while ( v25 )
  {
    v27 = *(_WORD *)&v23[v26];
    if ( !v27 )
      break;
    *(_WORD *)v23 = v27;
    --v25;
    v23 += 2;
    if ( !--v24 )
      goto LABEL_77;
  }
  if ( !v24 )
  {
LABEL_77:
    v23 -= 2;
    v16 = -2147024774;
  }
  *(_WORD *)v23 = 0;
  if ( v16 < 0 )
    goto LABEL_81;
  v16 = 0;
  if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
    v16 = -2147024809;
  if ( v16 < 0 )
    goto LABEL_79;
  v28 = v13;
  v29 = v15;
  v16 = 0;
  if ( !v13 )
    goto LABEL_78;
  while ( *v29 )
  {
    ++v29;
    if ( !--v28 )
      goto LABEL_78;
  }
  if ( !v28 )
  {
LABEL_78:
    v16 = -2147024809;
LABEL_79:
    v30 = 0LL;
    goto LABEL_48;
  }
  v30 = v13 - v28;
LABEL_48:
  if ( v16 < 0 )
    goto LABEL_81;
  v31 = (char *)&v15[v30];
  v16 = 0;
  v32 = v13 - v30;
  if ( v13 == v30 )
    goto LABEL_80;
  v33 = 2147483646LL;
  v34 = (char *)v41 - v31;
  while ( v33 )
  {
    v35 = *(_WORD *)&v31[v34];
    if ( !v35 )
      break;
    *(_WORD *)v31 = v35;
    --v33;
    v31 += 2;
    if ( !--v32 )
      goto LABEL_80;
  }
  if ( !v32 )
  {
LABEL_80:
    v31 -= 2;
    v16 = -2147024774;
  }
  *(_WORD *)v31 = 0;
  if ( v16 < 0 )
  {
LABEL_81:
    v16 = (unsigned __int16)v16;
    goto LABEL_63;
  }
  v4 = (WCHAR *)v15;
  v16 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v15, 0, 0xF003Fu, &hKey);
  if ( !v16 )
  {
    cbData = 0;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 135LL, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids);
    }
    v36 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
    v16 = v36;
    if ( cbData && !v36 )
      *a2 = 0;
  }
LABEL_63:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v4 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v4);
  }
  return (unsigned int)v16;
}
