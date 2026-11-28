/*
 * XREFs of NoNeedToNotify @ 0x140029870
 * Callers:
 *     MprNotifyAppStart @ 0x140029790 (MprNotifyAppStart.c)
 *     MprChangePasswordNotify @ 0x14006A11C (MprChangePasswordNotify.c)
 *     MprLogonNotify @ 0x14006A380 (MprLogonNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     AddSQMDataPoint @ 0x140069CFC (AddSQMDataPoint.c)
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
  int v8; // r8d
  __int64 v9; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  const wchar_t *v13; // rcx
  __int64 v14; // r10
  wchar_t *v15; // r8
  __int64 v16; // r9
  LSTATUS v17; // eax
  HANDLE v18; // rax
  HANDLE v19; // rax
  LSTATUS v20; // eax
  DWORD v21; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v23; // r15
  __int16 v24; // ax
  BYTE *v25; // rsi
  __int64 v26; // r14
  __int64 v27; // rdi
  HANDLE v28; // rax
  __int64 v29; // rax
  _WORD *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdi
  HANDLE v33; // rax
  __int64 v34; // rax
  const wchar_t *v35; // rdx
  wchar_t *v36; // r8
  __int64 v37; // r9
  __int64 v38; // r9
  int v39; // edx
  __int64 v40; // rcx
  WCHAR *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  WCHAR *v44; // rdx
  __int64 v45; // r9
  WCHAR *v46; // r8
  __int64 v47; // r10
  HANDLE v48; // rax
  int v50; // [rsp+34h] [rbp-574h]
  DWORD Type; // [rsp+38h] [rbp-570h] BYREF
  BYTE *v52; // [rsp+40h] [rbp-568h]
  DWORD lpcbData; // [rsp+48h] [rbp-560h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-55Ch] BYREF
  HKEY hKey; // [rsp+50h] [rbp-558h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-550h] BYREF
  _WORD *v57; // [rsp+60h] [rbp-548h]
  WCHAR *v58; // [rsp+68h] [rbp-540h]
  BYTE Data[4]; // [rsp+70h] [rbp-538h] BYREF
  int v60; // [rsp+74h] [rbp-534h]
  BYTE *v61; // [rsp+78h] [rbp-530h]
  _WORD *v62; // [rsp+80h] [rbp-528h]
  __int64 v63; // [rsp+88h] [rbp-520h]
  WCHAR *v64; // [rsp+90h] [rbp-518h]
  __int64 v65; // [rsp+98h] [rbp-510h]
  __int64 v66; // [rsp+A0h] [rbp-508h]
  WCHAR *v67; // [rsp+A8h] [rbp-500h]
  __int64 v68; // [rsp+B0h] [rbp-4F8h]
  __int64 v69; // [rsp+B8h] [rbp-4F0h]
  wchar_t *v70; // [rsp+C0h] [rbp-4E8h]
  __int64 v71; // [rsp+C8h] [rbp-4E0h]
  BYTE *v72; // [rsp+D0h] [rbp-4D8h]
  __int64 v73; // [rsp+D8h] [rbp-4D0h]
  __int64 v74; // [rsp+E0h] [rbp-4C8h]
  const wchar_t *v75; // [rsp+E8h] [rbp-4C0h]
  __int64 v76; // [rsp+F0h] [rbp-4B8h]
  __int64 v77; // [rsp+F8h] [rbp-4B0h]
  WCHAR *v78; // [rsp+100h] [rbp-4A8h]
  __int64 v79; // [rsp+108h] [rbp-4A0h]
  WCHAR *v80; // [rsp+110h] [rbp-498h]
  __int64 v81; // [rsp+118h] [rbp-490h]
  __int64 v82; // [rsp+120h] [rbp-488h]
  WCHAR *v83; // [rsp+128h] [rbp-480h]
  __int64 v84; // [rsp+130h] [rbp-478h]
  const wchar_t *v85; // [rsp+138h] [rbp-470h]
  __int64 v86; // [rsp+140h] [rbp-468h]
  __int64 v87; // [rsp+148h] [rbp-460h]
  WCHAR v88[264]; // [rsp+150h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+360h] [rbp-248h] BYREF

  v60 = a1;
  phkResult = 0LL;
  hKey = 0LL;
  v1 = 0LL;
  v52 = 0LL;
  v2 = 0LL;
  v57 = 0LL;
  v3 = 0LL;
  v58 = 0LL;
  lpcbData = 0;
  v4 = 0;
  v50 = 0;
  cbData = 0;
  memset_0(v88, 0, 0x208uLL);
  memset_0(Dst, 0, 0x208uLL);
  v5 = 1;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"system\\CurrentControlSet\\Control\\NetworkProvider\\Order",
         0,
         1u,
         &phkResult);
  if ( v6 )
    goto LABEL_107;
  v20 = RegQueryValueExW(phkResult, L"ProviderOrder", 0LL, &Type, 0LL, &lpcbData);
  v6 = v20;
  if ( v20 )
    goto LABEL_107;
  v21 = lpcbData;
  ProcessHeap = GetProcessHeap();
  v1 = (BYTE *)HeapAlloc(ProcessHeap, 0, v21);
  v52 = v1;
  if ( !v1 )
    goto LABEL_107;
  v6 = RegQueryValueExW(phkResult, L"ProviderOrder", 0LL, &Type, v1, &lpcbData);
  if ( v6 )
    goto LABEL_107;
  if ( Type != 1 || lpcbData < 2 || *(_WORD *)&v1[2 * ((unsigned __int64)lpcbData >> 1) - 2] )
  {
    v6 = 11;
    goto LABEL_107;
  }
  v23 = v1;
  v61 = v1;
  while ( 1 )
  {
    v24 = *(_WORD *)v23;
    if ( !*(_WORD *)v23 )
    {
      v6 = 0;
      goto LABEL_79;
    }
    v2 = 0LL;
    v57 = 0LL;
    v3 = 0LL;
    v58 = 0LL;
    if ( v24 == 44 )
    {
      v23 += 2;
      v61 = v23;
      goto LABEL_23;
    }
    v25 = v23;
    while ( *(_WORD *)v23 && *(_WORD *)v23 != 44 )
    {
      v23 += 2;
      v61 = v23;
    }
    v26 = (v23 - v25) >> 1;
    if ( !(_DWORD)v26 )
    {
      v5 = 1;
LABEL_102:
      v4 = v50;
      goto LABEL_23;
    }
    v27 = (unsigned int)(v26 + 1);
    v28 = GetProcessHeap();
    v2 = HeapAlloc(v28, 0, 2 * v27);
    v57 = v2;
    if ( !v2 )
      goto LABEL_80;
    if ( (unsigned __int64)(v27 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v26 != -1 )
        *v2 = 0;
    }
    else
    {
      v29 = 2147483646LL;
      v74 = 2147483646LL;
      v72 = v25;
      v73 = (unsigned int)(v26 + 1);
      v30 = v2;
      v62 = v2;
      v31 = 0LL;
      v63 = 0LL;
      while ( v27 )
      {
        if ( !v29 || !*(_WORD *)v25 )
          goto LABEL_52;
        *v30++ = *(_WORD *)v25;
        v62 = v30;
        v25 += 2;
        v72 = v25;
        v73 = --v27;
        v74 = --v29;
        v63 = ++v31;
      }
      v62 = --v30;
      v63 = v31 - 1;
LABEL_52:
      *v30 = 0;
    }
    v32 = (unsigned int)(v26 + 51);
    v33 = GetProcessHeap();
    v3 = (WCHAR *)HeapAlloc(v33, 0, 2 * v32);
    v58 = v3;
    if ( !v3 )
    {
LABEL_80:
      v6 = 8;
      v5 = 1;
      goto LABEL_105;
    }
    if ( (unsigned __int64)(v32 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v26 != -51 )
        *v3 = 0;
    }
    else
    {
      v34 = 2147483646LL;
      v77 = 2147483646LL;
      v35 = L"system\\CurrentControlSet\\Services\\";
      v75 = L"system\\CurrentControlSet\\Services\\";
      v76 = (unsigned int)(v26 + 51);
      v36 = (wchar_t *)v3;
      v64 = v3;
      v37 = 0LL;
      v65 = 0LL;
      while ( v32 )
      {
        if ( !v34 || !*v35 )
          goto LABEL_60;
        *v36++ = *v35;
        v64 = (WCHAR *)v36;
        v75 = ++v35;
        v76 = --v32;
        v77 = --v34;
        v65 = ++v37;
      }
      v64 = (WCHAR *)--v36;
      v65 = v37 - 1;
LABEL_60:
      *v36 = 0;
    }
    v38 = (unsigned int)(v26 + 51);
    v39 = 0;
    if ( (unsigned __int64)(v38 - 1) > 0x7FFFFFFE )
      v39 = -2147024809;
    if ( v39 < 0 )
    {
      v42 = 0LL;
      v66 = 0LL;
    }
    else
    {
      v40 = (unsigned int)(v26 + 51);
      v79 = v40;
      v41 = v3;
      v78 = v3;
      v39 = 0;
      while ( v40 )
      {
        if ( !*v41 )
        {
          v66 = v38 - v40;
          goto LABEL_69;
        }
        v78 = ++v41;
        v79 = --v40;
      }
      v39 = -2147024809;
      v66 = 0LL;
LABEL_69:
      v42 = v66;
    }
    if ( v39 >= 0 )
    {
      v43 = 2147483646LL;
      v82 = 2147483646LL;
      v44 = v2;
      v80 = v2;
      v45 = v38 - v42;
      v81 = v45;
      v46 = &v3[v42];
      v67 = v46;
      v47 = 0LL;
      v68 = 0LL;
      while ( v45 )
      {
        if ( !v43 || !*v44 )
          goto LABEL_3;
        *v46++ = *v44;
        v67 = v46;
        v80 = ++v44;
        v81 = --v45;
        v82 = --v43;
        v68 = ++v47;
      }
      v67 = --v46;
      v68 = v47 - 1;
LABEL_3:
      *v46 = 0;
    }
    v7 = (unsigned int)(v26 + 51);
    v8 = 0;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      v11 = 0LL;
      v69 = 0LL;
    }
    else
    {
      v9 = (unsigned int)(v26 + 51);
      v84 = v9;
      v10 = v3;
      v83 = v3;
      v8 = 0;
      while ( v9 )
      {
        if ( !*v10 )
        {
          v69 = v7 - v9;
          goto LABEL_12;
        }
        v83 = ++v10;
        v84 = --v9;
      }
      v8 = -2147024809;
      v69 = 0LL;
LABEL_12:
      v11 = v69;
    }
    if ( v8 >= 0 )
    {
      v12 = 2147483646LL;
      v87 = 2147483646LL;
      v13 = L"\\NetworkProvider";
      v85 = L"\\NetworkProvider";
      v14 = v7 - v11;
      v86 = v14;
      v15 = (wchar_t *)&v3[v11];
      v70 = v15;
      v16 = 0LL;
      v71 = 0LL;
      while ( v14 )
      {
        if ( !v12 || !*v13 )
          goto LABEL_19;
        *v15++ = *v13;
        v70 = v15;
        v85 = ++v13;
        v86 = --v14;
        v87 = --v12;
        v71 = ++v16;
      }
      v70 = --v15;
      v71 = v16 - 1;
LABEL_19:
      *v15 = 0;
    }
    v5 = 1;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 1u, &hKey);
    if ( v6 )
      goto LABEL_105;
    cbData = 4;
    v17 = RegQueryValueExW(hKey, L"Class", 0LL, &Type, Data, &cbData);
    v6 = v17;
    if ( v17 )
    {
      v4 = v50;
      if ( v17 != 2 )
        goto LABEL_79;
      goto LABEL_23;
    }
    if ( Type != 4 )
      break;
    if ( (Data[0] & 2) == 0 )
      goto LABEL_102;
    v6 = 0;
    v4 = 1;
    v50 = 1;
    if ( !v60 || !(unsigned int)WinSqmIsOptedIn() )
      goto LABEL_79;
    cbData = 520;
    if ( !RegQueryValueExW(hKey, L"ProviderPath", 0LL, &Type, (LPBYTE)v88, &cbData)
      && Type == 2
      && ExpandEnvironmentStringsW(v88, Dst, 0x104u) )
    {
      AddSQMDataPoint(Dst);
    }
LABEL_23:
    if ( v2 )
    {
      v18 = GetProcessHeap();
      HeapFree(v18, 0, v2);
      v2 = 0LL;
      v57 = 0LL;
    }
    if ( v3 )
    {
      v19 = GetProcessHeap();
      HeapFree(v19, 0, v3);
      v3 = 0LL;
      v58 = 0LL;
    }
    if ( hKey )
    {
      RegCloseKey(hKey);
      hKey = 0LL;
    }
  }
  v6 = 11;
LABEL_105:
  v4 = v50;
LABEL_79:
  v1 = v52;
LABEL_107:
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( hKey )
    RegCloseKey(hKey);
  if ( v1 )
  {
    v48 = GetProcessHeap();
    HeapFree(v48, 0, v1);
  }
  if ( v2 )
    MemoryFree(v2);
  if ( v3 )
    MemoryFree(v3);
  if ( v6 || v4 )
    return 0;
  return v5;
}
