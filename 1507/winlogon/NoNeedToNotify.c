/*
 * XREFs of NoNeedToNotify @ 0x140023860
 * Callers:
 *     MprNotifyAppStart @ 0x14002376C (MprNotifyAppStart.c)
 *     MprChangePasswordNotify @ 0x140051068 (MprChangePasswordNotify.c)
 *     MprLogonNotify @ 0x1400512DC (MprLogonNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     AddSQMDataPoint @ 0x140050C0C (AddSQMDataPoint.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
 */

__int64 __fastcall NoNeedToNotify(int a1)
{
  BYTE *v1; // rbx
  _WORD *v2; // r13
  WCHAR *v3; // r12
  int v4; // r14d
  unsigned int v5; // esi
  LSTATUS v6; // edi
  __int64 v7; // r10
  int v8; // edx
  __int64 v9; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rcx
  const wchar_t *v12; // rdx
  __int64 v13; // r10
  wchar_t *v14; // r8
  __int64 v15; // r9
  LSTATUS v16; // eax
  HANDLE v17; // rax
  HANDLE v18; // rax
  LSTATUS v19; // eax
  DWORD v20; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v22; // r15
  __int16 v23; // ax
  BYTE *v24; // rsi
  __int64 v25; // r14
  __int64 v26; // rdi
  HANDLE v27; // rax
  __int64 v28; // rax
  _WORD *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdi
  HANDLE v32; // rax
  __int64 v33; // rax
  const wchar_t *v34; // rdx
  wchar_t *v35; // r8
  __int64 v36; // r9
  __int64 v37; // r9
  int v38; // edx
  __int64 v39; // rcx
  WCHAR *v40; // rax
  __int64 v41; // rcx
  WCHAR *v42; // rdx
  __int64 v43; // r9
  WCHAR *v44; // r8
  __int64 v45; // r10
  HANDLE v46; // rax
  int v48; // [rsp+34h] [rbp-574h]
  DWORD Type; // [rsp+38h] [rbp-570h] BYREF
  BYTE *v50; // [rsp+40h] [rbp-568h]
  DWORD cbData; // [rsp+48h] [rbp-560h] BYREF
  DWORD lpcbData; // [rsp+4Ch] [rbp-55Ch] BYREF
  HKEY hKey; // [rsp+50h] [rbp-558h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-550h] BYREF
  WCHAR *v55; // [rsp+60h] [rbp-548h]
  _WORD *v56; // [rsp+68h] [rbp-540h]
  BYTE Data[4]; // [rsp+70h] [rbp-538h] BYREF
  int v58; // [rsp+74h] [rbp-534h]
  __int64 v59; // [rsp+78h] [rbp-530h] BYREF
  __int64 v60; // [rsp+80h] [rbp-528h] BYREF
  WCHAR *v61; // [rsp+88h] [rbp-520h]
  __int64 v62; // [rsp+90h] [rbp-518h]
  __int64 v63; // [rsp+98h] [rbp-510h]
  __int64 v64; // [rsp+A0h] [rbp-508h]
  BYTE *v65; // [rsp+A8h] [rbp-500h]
  WCHAR *v66; // [rsp+B0h] [rbp-4F8h]
  wchar_t *v67; // [rsp+B8h] [rbp-4F0h]
  _WORD *v68; // [rsp+C0h] [rbp-4E8h]
  __int64 v69; // [rsp+C8h] [rbp-4E0h]
  const wchar_t *v70; // [rsp+D0h] [rbp-4D8h]
  __int64 v71; // [rsp+D8h] [rbp-4D0h]
  __int64 v72; // [rsp+E0h] [rbp-4C8h]
  __int64 v73; // [rsp+E8h] [rbp-4C0h]
  BYTE *v74; // [rsp+F0h] [rbp-4B8h]
  WCHAR *v75; // [rsp+F8h] [rbp-4B0h]
  __int64 v76; // [rsp+100h] [rbp-4A8h]
  __int64 v77; // [rsp+108h] [rbp-4A0h]
  __int64 v78; // [rsp+110h] [rbp-498h]
  const wchar_t *v79; // [rsp+118h] [rbp-490h]
  __int64 v80; // [rsp+120h] [rbp-488h]
  __int64 v81; // [rsp+128h] [rbp-480h]
  WCHAR *v82; // [rsp+130h] [rbp-478h]
  __int64 v83; // [rsp+138h] [rbp-470h]
  __int64 v84; // [rsp+140h] [rbp-468h]
  WCHAR *v85; // [rsp+148h] [rbp-460h]
  BYTE v86[2]; // [rsp+150h] [rbp-458h] BYREF
  char v87[526]; // [rsp+152h] [rbp-456h] BYREF
  WCHAR Dst; // [rsp+360h] [rbp-248h] BYREF
  char v89[526]; // [rsp+362h] [rbp-246h] BYREF

  v58 = a1;
  phkResult = 0LL;
  hKey = 0LL;
  v1 = 0LL;
  v50 = 0LL;
  v2 = 0LL;
  v56 = 0LL;
  v3 = 0LL;
  v55 = 0LL;
  lpcbData = 0;
  v4 = 0;
  v48 = 0;
  cbData = 0;
  *(_WORD *)v86 = 0;
  memset_0(v87, 0, 0x206uLL);
  Dst = 0;
  memset_0(v89, 0, 0x206uLL);
  v5 = 1;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"system\\CurrentControlSet\\Control\\NetworkProvider\\Order",
         0,
         1u,
         &phkResult);
  if ( v6 )
    goto LABEL_111;
  v19 = RegQueryValueExW(phkResult, L"ProviderOrder", 0LL, &Type, 0LL, &lpcbData);
  v6 = v19;
  if ( v19 )
    goto LABEL_111;
  v20 = lpcbData;
  ProcessHeap = GetProcessHeap();
  v1 = (BYTE *)HeapAlloc(ProcessHeap, 0, v20);
  v50 = v1;
  if ( !v1 )
    goto LABEL_111;
  v6 = RegQueryValueExW(phkResult, L"ProviderOrder", 0LL, &Type, v1, &lpcbData);
  if ( v6 )
    goto LABEL_111;
  if ( Type != 1 || lpcbData < 2 || *(_WORD *)&v1[2 * ((unsigned __int64)lpcbData >> 1) - 2] )
  {
    v6 = 11;
    goto LABEL_111;
  }
  v22 = v1;
  v65 = v1;
  while ( 1 )
  {
    v23 = *(_WORD *)v22;
    if ( !*(_WORD *)v22 )
    {
      v6 = 0;
      goto LABEL_81;
    }
    v2 = 0LL;
    v56 = 0LL;
    v3 = 0LL;
    v55 = 0LL;
    if ( v23 == 44 )
    {
      v22 += 2;
      v65 = v22;
      goto LABEL_24;
    }
    v24 = v22;
    while ( *(_WORD *)v22 && *(_WORD *)v22 != 44 )
    {
      v22 += 2;
      v65 = v22;
    }
    v25 = (v22 - v24) >> 1;
    if ( !(_DWORD)v25 )
    {
      v5 = 1;
LABEL_106:
      v4 = v48;
      goto LABEL_24;
    }
    v26 = (unsigned int)(v25 + 1);
    v27 = GetProcessHeap();
    v2 = HeapAlloc(v27, 0, 2 * v26);
    v56 = v2;
    if ( !v2 )
      goto LABEL_82;
    if ( (unsigned __int64)(v26 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v25 != -1 )
        *v2 = 0;
    }
    else
    {
      v28 = 2147483646LL;
      v80 = 2147483646LL;
      v74 = v24;
      v72 = (unsigned int)(v25 + 1);
      v29 = v2;
      v68 = v2;
      v30 = 0LL;
      v62 = 0LL;
      while ( v26 )
      {
        if ( !v28 || !*(_WORD *)v24 )
          goto LABEL_53;
        *v29++ = *(_WORD *)v24;
        v68 = v29;
        v24 += 2;
        v74 = v24;
        v72 = --v26;
        v80 = --v28;
        v62 = ++v30;
      }
      v68 = --v29;
      v62 = v30 - 1;
LABEL_53:
      *v29 = 0;
    }
    v31 = (unsigned int)(v25 + 51);
    v32 = GetProcessHeap();
    v3 = (WCHAR *)HeapAlloc(v32, 0, 2 * v31);
    v55 = v3;
    if ( !v3 )
    {
LABEL_82:
      v6 = 8;
      v5 = 1;
      goto LABEL_109;
    }
    if ( (unsigned __int64)(v31 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v25 != -51 )
        *v3 = 0;
    }
    else
    {
      v33 = 2147483646LL;
      v76 = 2147483646LL;
      v34 = L"system\\CurrentControlSet\\Services\\";
      v70 = L"system\\CurrentControlSet\\Services\\";
      v84 = (unsigned int)(v25 + 51);
      v35 = (wchar_t *)v3;
      v66 = v3;
      v36 = 0LL;
      v64 = 0LL;
      while ( v31 )
      {
        if ( !v33 || !*v34 )
          goto LABEL_61;
        *v35++ = *v34;
        v66 = (WCHAR *)v35;
        v70 = ++v34;
        v84 = --v31;
        v76 = --v33;
        v64 = ++v36;
      }
      v66 = (WCHAR *)--v35;
      v64 = v36 - 1;
LABEL_61:
      *v35 = 0;
    }
    v37 = (unsigned int)(v25 + 51);
    v38 = 0;
    if ( (unsigned __int64)(v37 - 1) > 0x7FFFFFFE )
      v38 = -2147024809;
    if ( v38 < 0 )
    {
      v60 = 0LL;
    }
    else
    {
      v39 = (unsigned int)(v25 + 51);
      v78 = v39;
      v40 = v3;
      v82 = v3;
      v38 = 0;
      while ( v39 )
      {
        if ( !*v40 )
          goto LABEL_69;
        v82 = ++v40;
        v78 = --v39;
      }
      v38 = -2147024809;
LABEL_69:
      if ( &v60 )
      {
        if ( v38 < 0 )
          v60 = 0LL;
        else
          v60 = v37 - v39;
      }
    }
    if ( v38 >= 0 )
    {
      v41 = 2147483646LL;
      v73 = 2147483646LL;
      v42 = v2;
      v85 = v2;
      v43 = v37 - v60;
      v71 = v43;
      v44 = &v3[v60];
      v61 = v44;
      v45 = 0LL;
      v63 = 0LL;
      while ( v43 )
      {
        if ( !v41 || !*v42 )
          goto LABEL_3;
        *v44++ = *v42;
        v61 = v44;
        v85 = ++v42;
        v71 = --v43;
        v73 = --v41;
        v63 = ++v45;
      }
      v61 = --v44;
      v63 = v45 - 1;
LABEL_3:
      *v44 = 0;
    }
    v7 = (unsigned int)(v25 + 51);
    v8 = 0;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      v59 = 0LL;
    }
    else
    {
      v9 = (unsigned int)(v25 + 51);
      v77 = v9;
      v10 = v3;
      v75 = v3;
      v8 = 0;
      while ( v9 )
      {
        if ( !*v10 )
          goto LABEL_11;
        v75 = ++v10;
        v77 = --v9;
      }
      v8 = -2147024809;
LABEL_11:
      if ( &v59 )
      {
        if ( v8 < 0 )
          v59 = 0LL;
        else
          v59 = v7 - v9;
      }
    }
    if ( v8 >= 0 )
    {
      v11 = 2147483646LL;
      v83 = 2147483646LL;
      v12 = L"\\NetworkProvider";
      v79 = L"\\NetworkProvider";
      v13 = v7 - v59;
      v81 = v13;
      v14 = (wchar_t *)&v3[v59];
      v67 = v14;
      v15 = 0LL;
      v69 = 0LL;
      while ( v13 )
      {
        if ( !v11 || !*v12 )
          goto LABEL_20;
        *v14++ = *v12;
        v67 = v14;
        v79 = ++v12;
        v81 = --v13;
        v83 = --v11;
        v69 = ++v15;
      }
      v67 = --v14;
      v69 = v15 - 1;
LABEL_20:
      *v14 = 0;
    }
    v5 = 1;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 1u, &hKey);
    if ( v6 )
      goto LABEL_109;
    cbData = 4;
    v16 = RegQueryValueExW(hKey, L"Class", 0LL, &Type, Data, &cbData);
    v6 = v16;
    if ( v16 )
    {
      v4 = v48;
      if ( v16 != 2 )
        goto LABEL_81;
      goto LABEL_24;
    }
    if ( Type != 4 )
      break;
    if ( (Data[0] & 2) == 0 )
      goto LABEL_106;
    v6 = 0;
    v4 = 1;
    v48 = 1;
    if ( !v58 || !(unsigned int)WinSqmIsOptedIn() )
      goto LABEL_81;
    cbData = 520;
    if ( !RegQueryValueExW(hKey, L"ProviderPath", 0LL, &Type, v86, &cbData)
      && Type == 2
      && ExpandEnvironmentStringsW((LPCWSTR)v86, &Dst, 0x104u) )
    {
      AddSQMDataPoint(&Dst);
    }
LABEL_24:
    if ( v2 )
    {
      v17 = GetProcessHeap();
      HeapFree(v17, 0, v2);
      v2 = 0LL;
      v56 = 0LL;
    }
    if ( v3 )
    {
      v18 = GetProcessHeap();
      HeapFree(v18, 0, v3);
      v3 = 0LL;
      v55 = 0LL;
    }
    if ( hKey )
    {
      RegCloseKey(hKey);
      hKey = 0LL;
    }
  }
  v6 = 11;
LABEL_109:
  v4 = v48;
LABEL_81:
  v1 = v50;
LABEL_111:
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( hKey )
    RegCloseKey(hKey);
  if ( v1 )
  {
    v46 = GetProcessHeap();
    HeapFree(v46, 0, v1);
  }
  if ( v2 )
    WMsg_midl_user_free(v2);
  if ( v3 )
    WMsg_midl_user_free(v3);
  if ( v6 || v4 )
    return 0;
  return v5;
}
