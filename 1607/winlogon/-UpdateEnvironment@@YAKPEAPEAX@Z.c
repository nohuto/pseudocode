/*
 * XREFs of ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x1400178F0
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140017230 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x14005E774 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x14002E580 (_alloca_probe.c)
 */

__int64 __fastcall UpdateEnvironment(PWSTR *a1)
{
  WCHAR *v2; // r15
  BYTE *v3; // r13
  unsigned __int32 v4; // edi
  unsigned __int32 v5; // eax
  DWORD v6; // ebx
  HANDLE ProcessHeap; // rax
  DWORD v8; // eax
  SIZE_T v9; // rbx
  HANDLE v10; // rax
  DWORD i; // ebx
  DWORD v12; // eax
  __int64 v13; // rcx
  WCHAR *v14; // rdx
  __int64 v15; // rax
  WCHAR *v16; // r8
  __int64 v17; // r10
  _UNICODE_STRING *p_Value; // r8
  DWORD v19; // esi
  signed __int32 v20; // edi
  HANDLE v21; // rax
  WCHAR *v22; // r14
  signed __int32 v23; // eax
  __int64 v24; // rbx
  CMachine *v25; // rax
  __int64 v26; // rdx
  WCHAR *v27; // r8
  __int64 v28; // rcx
  WCHAR *v29; // r9
  __int64 v30; // r10
  _UNICODE_STRING *v31; // r8
  HANDLE v32; // rax
  DWORD LastError; // eax
  DWORD v34; // eax
  HANDLE v35; // rax
  HANDLE v36; // rax
  unsigned __int32 v38; // [rsp+60h] [rbp-4118h]
  DWORD cbData; // [rsp+64h] [rbp-4114h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-4110h] BYREF
  DWORD cSubKeys; // [rsp+6Ch] [rbp-410Ch] BYREF
  DWORD cbMaxValueLen; // [rsp+70h] [rbp-4108h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-4104h] BYREF
  DWORD Type; // [rsp+78h] [rbp-4100h] BYREF
  DWORD v45; // [rsp+7Ch] [rbp-40FCh]
  HKEY hKey; // [rsp+80h] [rbp-40F8h] BYREF
  DWORD cValues; // [rsp+88h] [rbp-40F0h] BYREF
  WCHAR *v48; // [rsp+90h] [rbp-40E8h] BYREF
  WCHAR *v49; // [rsp+98h] [rbp-40E0h]
  BYTE *v50; // [rsp+A0h] [rbp-40D8h]
  WCHAR *v51; // [rsp+A8h] [rbp-40D0h]
  __int64 v52; // [rsp+B0h] [rbp-40C8h]
  WCHAR *v53; // [rsp+B8h] [rbp-40C0h]
  __int64 v54; // [rsp+C0h] [rbp-40B8h]
  _UNICODE_STRING Value; // [rsp+C8h] [rbp-40B0h] BYREF
  _UNICODE_STRING v56; // [rsp+D8h] [rbp-40A0h] BYREF
  BYTE *v57; // [rsp+E8h] [rbp-4090h]
  __int64 v58; // [rsp+F0h] [rbp-4088h]
  __int64 v59; // [rsp+F8h] [rbp-4080h]
  WCHAR *v60; // [rsp+100h] [rbp-4078h]
  __int64 v61; // [rsp+108h] [rbp-4070h]
  __int64 v62; // [rsp+110h] [rbp-4068h]
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp-4060h] BYREF
  _UNICODE_STRING Name; // [rsp+128h] [rbp-4050h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+138h] [rbp-4040h] BYREF
  WCHAR SourceString[4096]; // [rsp+140h] [rbp-4038h] BYREF
  WCHAR szShortPath[4096]; // [rsp+2140h] [rbp-2038h] BYREF

  hKey = 0LL;
  v2 = 0LL;
  v49 = 0LL;
  v3 = 0LL;
  v50 = 0LL;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\Session Manager\\Environment",
         0,
         1u,
         &hKey);
  if ( !v4 )
  {
    v5 = RegQueryInfoKeyW(
           hKey,
           0LL,
           0LL,
           0LL,
           &cSubKeys,
           &cSubKeys,
           &cSubKeys,
           &cValues,
           &cbMaxValueNameLen,
           &cbMaxValueLen,
           &cSubKeys,
           &ftLastWriteTime);
    v4 = v5;
    v38 = v5;
    if ( v5 && v5 != 234 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_45d51ad43373339bef3ce285ec62d98f_Traceguids, v5);
      }
      goto LABEL_107;
    }
    v6 = cbMaxValueLen;
    ProcessHeap = GetProcessHeap();
    v3 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v6);
    v50 = v3;
    if ( !v3 )
    {
      v4 = 14;
      goto LABEL_107;
    }
    v8 = cbMaxValueNameLen;
    if ( cbMaxValueNameLen > 0x1000 )
    {
      v4 = 24;
      goto LABEL_107;
    }
    ++cbMaxValueNameLen;
    v9 = 2LL * (v8 + 1);
    v10 = GetProcessHeap();
    v2 = (WCHAR *)HeapAlloc(v10, 8u, v9);
    v49 = v2;
    if ( !v2 )
    {
      v4 = 14;
      goto LABEL_107;
    }
    for ( i = 0; ; ++i )
    {
      v45 = i;
      v12 = cValues;
      if ( i >= cValues )
        break;
      cchValueName = cbMaxValueNameLen;
      cbData = cbMaxValueLen;
      v4 = RegEnumValueW(hKey, i, v2, &cchValueName, 0LL, &Type, v3, &cbData);
      v38 = v4;
      if ( v4 )
        goto LABEL_107;
      if ( cbData >= 0x2000 )
        *((_WORD *)v3 + 4095) = 0;
      if ( Type == 1 )
      {
        if ( *a1 && *v2 != (_WORD)Type - 1 && RtlInitUnicodeStringEx(&DestinationString, v2) >= 0 )
        {
          Value.Buffer = SourceString;
          *(_DWORD *)&Value.Length = 0x20000000;
          RtlQueryEnvironmentVariable_U(*a1, &DestinationString, &Value);
          if ( !*(_WORD *)v3 )
          {
            p_Value = 0LL;
            goto LABEL_26;
          }
          if ( CompareStringW(0x7Fu, 1u, v2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, v2, -1, L"TMP", -1) == 2 )
          {
            if ( !GetShortPathNameW((LPCWSTR)v3, SourceString, 0x1000u) )
              StringCchCopyW((unsigned __int16 *)SourceString, 0x1000uLL, (const unsigned __int16 *)v3);
          }
          else
          {
            v13 = 2147483646LL;
            v59 = 2147483646LL;
            v14 = (WCHAR *)v3;
            v57 = v3;
            v15 = 4096LL;
            v58 = 4096LL;
            v16 = SourceString;
            v51 = SourceString;
            v17 = 0LL;
            v52 = 0LL;
            while ( v15 )
            {
              if ( !v13 || !*v14 )
                goto LABEL_23;
              *v16++ = *v14;
              v51 = v16;
              v57 = (BYTE *)++v14;
              v58 = --v15;
              v59 = --v13;
              v52 = ++v17;
            }
            v51 = --v16;
            v52 = v17 - 1;
LABEL_23:
            *v16 = 0;
          }
          if ( RtlInitUnicodeStringEx(&Value, SourceString) >= 0 )
          {
            p_Value = &Value;
LABEL_26:
            if ( RtlSetEnvironmentVariable(a1, &DestinationString, p_Value) >= 0 )
              continue;
          }
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            16LL,
            &WPP_45d51ad43373339bef3ce285ec62d98f_Traceguids,
            LastError);
        }
        continue;
      }
    }
    v19 = 0;
    v45 = 0;
    while ( 1 )
    {
      if ( v19 >= v12 )
      {
        v4 = v38;
        goto LABEL_107;
      }
      cchValueName = cbMaxValueNameLen;
      cbData = cbMaxValueLen;
      v4 = RegEnumValueW(hKey, v19, v2, &cchValueName, 0LL, &Type, v3, &cbData);
      v38 = v4;
      if ( v4 )
        goto LABEL_107;
      if ( cbData >= 0x2000 )
        *((_WORD *)v3 + 4095) = 0;
      if ( Type == 2 )
        break;
LABEL_35:
      v45 = ++v19;
      v12 = cValues;
    }
    v20 = lstrlenW((LPCWSTR)v3) + 60;
    v21 = GetProcessHeap();
    v22 = (WCHAR *)HeapAlloc(v21, 8u, 2LL * v20);
    v48 = v22;
    if ( v22 )
    {
      do
      {
        v23 = ExpandEnvironmentStringsW((LPCWSTR)v3, v22, v20);
        v24 = v23;
        if ( !v23 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_45d51ad43373339bef3ce285ec62d98f_Traceguids);
          }
          UHHeapFree(&v48);
          v22 = v48;
          goto LABEL_39;
        }
        if ( v23 <= v20 )
          goto LABEL_39;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_45d51ad43373339bef3ce285ec62d98f_Traceguids);
        }
        UHHeapFree(&v48);
        v22 = (WCHAR *)WLAlloc(2 * v24);
        v48 = v22;
        v20 = v24;
      }
      while ( v22 );
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_45d51ad43373339bef3ce285ec62d98f_Traceguids);
LABEL_39:
        v25 = WPP_GLOBAL_Control;
      }
    }
    else
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_45d51ad43373339bef3ce285ec62d98f_Traceguids);
        v25 = WPP_GLOBAL_Control;
      }
      v22 = 0LL;
    }
    if ( !*a1 || !*v2 )
      goto LABEL_103;
    if ( RtlInitUnicodeStringEx(&Name, v2) >= 0 )
    {
      v56.Buffer = szShortPath;
      *(_DWORD *)&v56.Length = 0x20000000;
      RtlQueryEnvironmentVariable_U(*a1, &Name, &v56);
      if ( !v22 || !*v22 )
      {
        v31 = 0LL;
LABEL_55:
        if ( RtlSetEnvironmentVariable(a1, &Name, v31) >= 0 )
        {
LABEL_56:
          v32 = GetProcessHeap();
          HeapFree(v32, 0, v22);
          goto LABEL_35;
        }
        goto LABEL_102;
      }
      if ( CompareStringW(0x7Fu, 1u, v2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, v2, -1, L"TMP", -1) == 2 )
      {
        if ( !GetShortPathNameW(v22, szShortPath, 0x1000u) )
          StringCchCopyW((unsigned __int16 *)szShortPath, 0x1000uLL, (const unsigned __int16 *)v22);
      }
      else
      {
        v26 = 2147483646LL;
        v62 = 2147483646LL;
        v27 = v22;
        v60 = v22;
        v28 = 4096LL;
        v61 = 4096LL;
        v29 = szShortPath;
        v53 = szShortPath;
        v30 = 0LL;
        v54 = 0LL;
        while ( v28 )
        {
          if ( !v26 || !*v27 )
            goto LABEL_52;
          *v29++ = *v27;
          v53 = v29;
          v60 = ++v27;
          v61 = --v28;
          v62 = --v26;
          v54 = ++v30;
        }
        v53 = --v29;
        v54 = v30 - 1;
LABEL_52:
        *v29 = 0;
      }
      if ( RtlInitUnicodeStringEx(&v56, szShortPath) >= 0 )
      {
        v31 = &v56;
        goto LABEL_55;
      }
    }
LABEL_102:
    v25 = WPP_GLOBAL_Control;
LABEL_103:
    if ( v25 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v25 + 28) & 0x20) != 0 && *((_BYTE *)v25 + 25) >= 2u )
    {
      v34 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_45d51ad43373339bef3ce285ec62d98f_Traceguids, v34);
    }
    goto LABEL_56;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_45d51ad43373339bef3ce285ec62d98f_Traceguids);
  }
LABEL_107:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v2 )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v2);
  }
  if ( v3 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v3);
  }
  return v4;
}
