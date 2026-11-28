/*
 * XREFs of ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x140017920
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140017260 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x14004C3B0 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140003A58 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     _alloca_probe @ 0x14002C2F0 (_alloca_probe.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall UpdateEnvironment(PWSTR *a1)
{
  WCHAR *v2; // r15
  BYTE *v3; // r13
  unsigned __int32 v4; // r12d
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
  PWSTR *v26; // rdi
  __int64 v27; // rdx
  WCHAR *v28; // r8
  __int64 v29; // rcx
  WCHAR *v30; // r9
  __int64 v31; // r10
  _UNICODE_STRING *v32; // r8
  HANDLE v33; // rax
  DWORD v34; // eax
  DWORD LastError; // eax
  HANDLE v36; // rax
  HANDLE v37; // rax
  DWORD cbData; // [rsp+64h] [rbp-4124h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-4120h] BYREF
  DWORD Type; // [rsp+6Ch] [rbp-411Ch] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-4118h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-4114h] BYREF
  DWORD cbMaxValueLen; // [rsp+78h] [rbp-4110h] BYREF
  DWORD v45; // [rsp+7Ch] [rbp-410Ch]
  HKEY hKey; // [rsp+80h] [rbp-4108h] BYREF
  DWORD cValues; // [rsp+88h] [rbp-4100h] BYREF
  WCHAR *v48; // [rsp+90h] [rbp-40F8h] BYREF
  WCHAR *v49; // [rsp+98h] [rbp-40F0h]
  BYTE *v50; // [rsp+A0h] [rbp-40E8h]
  WCHAR *v51; // [rsp+A8h] [rbp-40E0h]
  __int64 v52; // [rsp+B0h] [rbp-40D8h]
  _UNICODE_STRING v53; // [rsp+B8h] [rbp-40D0h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-40C0h]
  WCHAR *v55; // [rsp+D0h] [rbp-40B8h]
  _UNICODE_STRING Value; // [rsp+D8h] [rbp-40B0h] BYREF
  __int64 v57; // [rsp+E8h] [rbp-40A0h]
  __int64 v58; // [rsp+F0h] [rbp-4098h]
  PWSTR *Environment; // [rsp+F8h] [rbp-4090h]
  __int64 v60; // [rsp+100h] [rbp-4088h]
  BYTE *v61; // [rsp+108h] [rbp-4080h]
  _UNICODE_STRING DestinationString; // [rsp+110h] [rbp-4078h] BYREF
  __int64 v63; // [rsp+120h] [rbp-4068h]
  _UNICODE_STRING Name; // [rsp+128h] [rbp-4060h] BYREF
  WCHAR *v65; // [rsp+138h] [rbp-4050h]
  _FILETIME ftLastWriteTime; // [rsp+140h] [rbp-4048h] BYREF
  WCHAR SourceString[4096]; // [rsp+150h] [rbp-4038h] BYREF
  WCHAR szShortPath[4096]; // [rsp+2150h] [rbp-2038h] BYREF

  Environment = a1;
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
    if ( v5 && v5 != 234 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_aa78eaa663f69a657015b3cf34bbdc6d_Traceguids, v5);
      }
      goto LABEL_105;
    }
    v6 = cbMaxValueLen;
    ProcessHeap = GetProcessHeap();
    v3 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v6);
    v50 = v3;
    if ( !v3 )
      goto LABEL_104;
    v8 = cbMaxValueNameLen;
    if ( cbMaxValueNameLen > 0x1000 )
    {
      v4 = 24;
      goto LABEL_105;
    }
    ++cbMaxValueNameLen;
    v9 = 2LL * (v8 + 1);
    v10 = GetProcessHeap();
    v2 = (WCHAR *)HeapAlloc(v10, 8u, v9);
    v49 = v2;
    if ( !v2 )
    {
LABEL_104:
      v4 = 14;
      goto LABEL_105;
    }
    for ( i = 0; ; ++i )
    {
      v45 = i;
      v12 = cValues;
      if ( i >= cValues )
      {
        v19 = 0;
        v45 = 0;
        while ( 2 )
        {
          if ( v19 >= v12 )
            goto LABEL_105;
          cchValueName = cbMaxValueNameLen;
          cbData = cbMaxValueLen;
          v4 = RegEnumValueW(hKey, v19, v2, &cchValueName, 0LL, &Type, v3, &cbData);
          if ( v4 )
            goto LABEL_105;
          if ( cbData >= 0x2000 )
            *((_WORD *)v3 + 4095) = 0;
          if ( Type != 2 )
          {
LABEL_35:
            v45 = ++v19;
            v12 = cValues;
            continue;
          }
          break;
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
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_aa78eaa663f69a657015b3cf34bbdc6d_Traceguids);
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
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_aa78eaa663f69a657015b3cf34bbdc6d_Traceguids);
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
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_aa78eaa663f69a657015b3cf34bbdc6d_Traceguids);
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
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_aa78eaa663f69a657015b3cf34bbdc6d_Traceguids);
            v25 = WPP_GLOBAL_Control;
          }
          v22 = 0LL;
        }
        v26 = Environment;
        if ( *Environment && *v2 )
        {
          if ( RtlInitUnicodeStringEx(&Name, v2) < 0 )
            goto LABEL_99;
          v53.Buffer = szShortPath;
          *(_DWORD *)&v53.Length = 0x20000000;
          RtlQueryEnvironmentVariable_U(*v26, &Name, &v53);
          if ( v22 && *v22 )
          {
            if ( CompareStringW(0x7Fu, 1u, v2, -1, L"TEMP", -1) == 2
              || CompareStringW(0x7Fu, 1u, v2, -1, L"TMP", -1) == 2 )
            {
              if ( !GetShortPathNameW(v22, szShortPath, 0x1000u) )
                StringCchCopyW((unsigned __int16 *)szShortPath, 4096LL, (const unsigned __int16 *)v22);
            }
            else
            {
              v27 = 2147483646LL;
              v63 = 2147483646LL;
              v28 = v22;
              v65 = v22;
              v29 = 4096LL;
              v57 = 4096LL;
              v30 = szShortPath;
              v51 = szShortPath;
              v31 = 0LL;
              v52 = 0LL;
              while ( v29 )
              {
                if ( !v27 || !*v28 )
                  goto LABEL_52;
                *v30++ = *v28;
                v51 = v30;
                v65 = ++v28;
                v57 = --v29;
                v63 = --v27;
                v52 = ++v31;
              }
              v51 = --v30;
              v52 = v31 - 1;
LABEL_52:
              *v30 = 0;
            }
            if ( RtlInitUnicodeStringEx(&v53, szShortPath) >= 0 )
            {
              v32 = &v53;
              goto LABEL_55;
            }
            goto LABEL_99;
          }
          v32 = 0LL;
LABEL_55:
          if ( RtlSetEnvironmentVariable(v26, &Name, v32) >= 0 )
          {
LABEL_56:
            v33 = GetProcessHeap();
            HeapFree(v33, 0, v22);
            goto LABEL_35;
          }
LABEL_99:
          v25 = WPP_GLOBAL_Control;
        }
        if ( v25 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v25 + 28) & 0x20) != 0 && *((_BYTE *)v25 + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            17LL,
            &WPP_aa78eaa663f69a657015b3cf34bbdc6d_Traceguids,
            LastError);
        }
        goto LABEL_56;
      }
      cchValueName = cbMaxValueNameLen;
      cbData = cbMaxValueLen;
      v4 = RegEnumValueW(hKey, i, v2, &cchValueName, 0LL, &Type, v3, &cbData);
      if ( v4 )
        goto LABEL_105;
      if ( cbData >= 0x2000 )
        *((_WORD *)v3 + 4095) = 0;
      if ( Type == 1 )
        break;
LABEL_27:
      ;
    }
    if ( *a1 && *v2 != (_WORD)Type - 1 && RtlInitUnicodeStringEx(&DestinationString, v2) >= 0 )
    {
      Value.Buffer = SourceString;
      *(_DWORD *)&Value.Length = 0x20000000;
      RtlQueryEnvironmentVariable_U(*a1, &DestinationString, &Value);
      if ( !*(_WORD *)v3 )
      {
        p_Value = 0LL;
LABEL_26:
        if ( RtlSetEnvironmentVariable(a1, &DestinationString, p_Value) >= 0 )
          goto LABEL_27;
        goto LABEL_73;
      }
      if ( CompareStringW(0x7Fu, 1u, v2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, v2, -1, L"TMP", -1) == 2 )
      {
        if ( !GetShortPathNameW((LPCWSTR)v3, SourceString, 0x1000u) )
          StringCchCopyW((unsigned __int16 *)SourceString, 4096LL, (const unsigned __int16 *)v3);
      }
      else
      {
        v13 = 2147483646LL;
        v60 = 2147483646LL;
        v14 = (WCHAR *)v3;
        v61 = v3;
        v15 = 4096LL;
        v58 = 4096LL;
        v16 = SourceString;
        v55 = SourceString;
        v17 = 0LL;
        v54 = 0LL;
        while ( v15 )
        {
          if ( !v13 || !*v14 )
            goto LABEL_23;
          *v16++ = *v14;
          v55 = v16;
          v61 = (BYTE *)++v14;
          v58 = --v15;
          v60 = --v13;
          v54 = ++v17;
        }
        v55 = --v16;
        v54 = v17 - 1;
LABEL_23:
        *v16 = 0;
      }
      if ( RtlInitUnicodeStringEx(&Value, SourceString) >= 0 )
      {
        p_Value = &Value;
        goto LABEL_26;
      }
    }
LABEL_73:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v34 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_aa78eaa663f69a657015b3cf34bbdc6d_Traceguids, v34);
    }
    goto LABEL_27;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_aa78eaa663f69a657015b3cf34bbdc6d_Traceguids);
  }
LABEL_105:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v2 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v2);
  }
  if ( v3 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v3);
  }
  return v4;
}
