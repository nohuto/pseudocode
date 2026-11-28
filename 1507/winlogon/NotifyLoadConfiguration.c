/*
 * XREFs of NotifyLoadConfiguration @ 0x140016DF0
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140015880 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140034A14 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140004A90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     NotifyUnloadConfiguration @ 0x14000EDF0 (NotifyUnloadConfiguration.c)
 *     NotifyFree @ 0x14000EF8C (NotifyFree.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x140018410 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14002B1C2 (memcpy_0.c)
 *     WPP_SF_S @ 0x140037518 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     WPP_SF_SD @ 0x140041530 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x1400438C8 (WPP_SF_SS_ea_1400438C8.c)
 *     NotifyReportEvent @ 0x140051E48 (NotifyReportEvent.c)
 *     WPP_SF_Sls @ 0x14005228C (WPP_SF_Sls_ea_14005228C.c)
 *     WPP_SF_Ss @ 0x140052370 (WPP_SF_Ss_ea_140052370.c)
 *     WPP_SF_lSs @ 0x14005243C (WPP_SF_lSs.c)
 */

unsigned int __fastcall NotifyLoadConfiguration(const WCHAR *a1, __int64 *a2)
{
  __int64 *v2; // r14
  const WCHAR *v3; // rsi
  wchar_t *v4; // r15
  BOOL v5; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v7; // rax
  __int64 v8; // rdi
  NTSTATUS v9; // eax
  unsigned int result; // eax
  CMachine *v11; // rcx
  DWORD *v12; // rdi
  unsigned int v13; // ebx
  HANDLE v14; // rax
  _TP_TIMER *v15; // rax
  __int64 v16; // rcx
  WCHAR *v17; // rbx
  DWORD v18; // r14d
  __int64 v19; // rsi
  int v20; // ebx
  unsigned __int32 v21; // eax
  LSTATUS v22; // eax
  LSTATUS v23; // eax
  unsigned int v24; // r8d
  wchar_t **v25; // r8
  wchar_t *i; // r10
  unsigned int v27; // r9d
  bool v28; // zf
  wchar_t *v29; // rcx
  int v30; // eax
  int v31; // edx
  __int64 v32; // rcx
  LSTATUS v33; // eax
  int v34; // r8d
  char v35; // cl
  __int64 v36; // rax
  unsigned int v37; // edi
  HANDLE v38; // rax
  void *v39; // rax
  void *v40; // rbx
  __int64 v41; // r9
  HANDLE v42; // rax
  LPVOID v43; // rax
  unsigned int v44; // r12d
  CMachine *v45; // rcx
  _WORD *v46; // rsi
  LPCWSTR *v47; // rbx
  __int64 v48; // rax
  unsigned int v49; // ebx
  HANDLE v50; // rax
  _WORD *v51; // rax
  int v52; // r15d
  unsigned int v53; // r13d
  int v54; // r14d
  __int64 v55; // rax
  unsigned int v56; // ebx
  HANDLE v57; // rax
  wchar_t *v58; // rax
  wchar_t **v59; // r8
  wchar_t *v60; // rsi
  wchar_t **v61; // r8
  wchar_t *k; // r10
  unsigned int v63; // r9d
  bool v64; // zf
  wchar_t *v65; // rax
  int v66; // ecx
  int v67; // edx
  int v68; // ecx
  HANDLE v69; // rax
  unsigned int v70; // edx
  int v71; // eax
  HANDLE v72; // rax
  wchar_t **v73; // r8
  __int64 v74; // rcx
  unsigned int v75; // ebx
  wchar_t **v76; // r8
  wchar_t *n; // r10
  unsigned int v78; // r9d
  bool v79; // zf
  wchar_t *v80; // rax
  int v81; // ecx
  int v82; // edx
  int v83; // ecx
  __int64 v84; // r9
  __int64 v85; // rdx
  int v86; // eax
  int v87; // r8d
  __int64 v88; // rdi
  __int64 v89; // r9
  int v90; // ebx
  int v91; // eax
  __int64 v92; // r10
  wchar_t *v93; // r9
  int v94; // eax
  CMachine *v95; // rcx
  CMachine *v96; // rcx
  int v97; // edx
  __int64 v98; // r9
  const char *v99; // rax
  __int64 v100; // rcx
  __int64 v101; // rdx
  const char *v102; // rax
  __int64 v103; // r9
  const char *v104; // rax
  __int64 v105; // rdx
  HANDLE v106; // rax
  PHKEY phkResult; // [rsp+40h] [rbp-198h]
  LPDWORD lpcbMaxClassLen; // [rsp+50h] [rbp-188h]
  LPDWORD lpcValues; // [rsp+58h] [rbp-180h]
  unsigned int v110; // [rsp+80h] [rbp-158h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-150h] BYREF
  WCHAR *v112; // [rsp+90h] [rbp-148h]
  DWORD cchName; // [rsp+98h] [rbp-140h] BYREF
  int m; // [rsp+9Ch] [rbp-13Ch]
  wchar_t *String; // [rsp+A0h] [rbp-138h] BYREF
  PTP_TIMER *v116; // [rsp+A8h] [rbp-130h] BYREF
  DWORD Type; // [rsp+B0h] [rbp-128h] BYREF
  __int64 *v118; // [rsp+B8h] [rbp-120h]
  unsigned int v119; // [rsp+C0h] [rbp-118h]
  HKEY v120; // [rsp+C8h] [rbp-110h] BYREF
  int v121; // [rsp+D0h] [rbp-108h]
  const WCHAR *v122; // [rsp+D8h] [rbp-100h]
  HKEY v123; // [rsp+E0h] [rbp-F8h] BYREF
  void *Src; // [rsp+E8h] [rbp-F0h]
  int v125; // [rsp+F0h] [rbp-E8h]
  int v126; // [rsp+F4h] [rbp-E4h]
  int v127; // [rsp+F8h] [rbp-E0h]
  unsigned int j; // [rsp+FCh] [rbp-DCh]
  _WORD *v129; // [rsp+100h] [rbp-D8h]
  __int64 *v130; // [rsp+108h] [rbp-D0h]
  int v131; // [rsp+110h] [rbp-C8h]
  WCHAR SubKey[56]; // [rsp+120h] [rbp-B8h] BYREF

  v2 = a2;
  v118 = a2;
  v3 = a1;
  v122 = a1;
  v130 = a2;
  v110 = 160;
  hKey = 0LL;
  v120 = 0LL;
  v123 = 0LL;
  v4 = 0LL;
  String = 0LL;
  Src = 0LL;
  v112 = (WCHAR *)&pPassword;
  v5 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v8 = (__int64)v7;
  v116 = v7;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, 88LL);
    }
    result = 14;
    v110 = 14;
    goto LABEL_146;
  }
  *(_DWORD *)v7 = 88;
  v7[10] = 0LL;
  v9 = TpAllocTimer(v7 + 10, HungSubscriberWarningCallback, v7, 0LL);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
      (unsigned int)v9);
  }
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications",
             0,
             1u,
             &hKey);
  v110 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, result);
      result = v110;
    }
    v17 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v112 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_295;
  }
  result = RegOpenKeyExW(hKey, L"Components", 0, 9u, &v120);
  v110 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, result);
      result = v110;
    }
    v17 = (WCHAR *)L"Components";
    v112 = (WCHAR *)L"Components";
    goto LABEL_295;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v5 = 0;
      v131 = 0;
      v3 = L"Default";
      v122 = L"Default";
    }
    result = StringCchPrintfW((unsigned __int16 *)SubKey, 64LL, L"%s\\%s", L"Configurations", v3);
    if ( (result & 0x80000000) != 0 )
    {
      result = (unsigned __int16)result;
      v110 = (unsigned __int16)result;
LABEL_146:
      v17 = v112;
      goto LABEL_295;
    }
    result = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v123);
    v110 = result;
    if ( result != 2 )
      break;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, SubKey);
      result = v110;
      v11 = WPP_GLOBAL_Control;
    }
    if ( !v5 )
      goto LABEL_10;
    v3 = 0LL;
    v122 = 0LL;
  }
  v11 = WPP_GLOBAL_Control;
LABEL_10:
  if ( result )
  {
    if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) )
    {
      WPP_SF_D(*((_QWORD *)v11 + 2), 18LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, result);
      result = v110;
    }
    v17 = SubKey;
    v112 = SubKey;
    goto LABEL_295;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v12 = (DWORD *)(v8 + 4);
  result = RegQueryInfoKeyW(v120, 0LL, 0LL, 0LL, v12, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v110 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, result);
      result = v110;
    }
    v17 = SubKey;
    v112 = SubKey;
    v8 = (__int64)v116;
    goto LABEL_295;
  }
  v13 = 608 * *v12;
  v14 = GetProcessHeap();
  v15 = (_TP_TIMER *)HeapAlloc(v14, 8u, v13);
  v16 = (__int64)v116;
  v116[1] = v15;
  if ( !v15 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, 608 * *v12);
    }
    result = 14;
    v110 = 14;
    v8 = (__int64)v116;
    goto LABEL_146;
  }
  v17 = (WCHAR *)&pPassword;
  v112 = (WCHAR *)&pPassword;
  v18 = 0;
  v119 = 0;
  v8 = v16;
  while ( v18 < *(_DWORD *)(v8 + 4) )
  {
    v112 = (WCHAR *)&pPassword;
    cchName = 34;
    v19 = 608LL * v18;
    v20 = 0;
    v21 = RegEnumKeyExW(v120, v18, (LPWSTR)(v19 + *(_QWORD *)(v8 + 8)), &cchName, 0LL, 0LL, 0LL, 0LL);
    v110 = v21;
    if ( v21 != 234 && v21 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, v21);
      }
      goto LABEL_53;
    }
    v22 = RegOpenKeyExW(v120, (LPCWSTR)(v19 + *(_QWORD *)(v8 + 8)), 0, 1u, &hKey);
    v110 = v22;
    if ( v22 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22,
          (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
          v19 + *(_QWORD *)(v8 + 8),
          v22);
      }
      *(_WORD *)(v19 + *(_QWORD *)(v8 + 8)) = 0;
      goto LABEL_53;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23LL,
        &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
        v19 + *(_QWORD *)(v8 + 8));
    }
    v23 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
    v24 = v23;
    v110 = v23;
    if ( v23 == 2 )
    {
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        24LL,
        &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
        v19 + *(_QWORD *)(v8 + 8));
      goto LABEL_37;
    }
    if ( v23 )
    {
      v96 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      v97 = 27;
LABEL_219:
      WPP_SF_SD(
        *((_QWORD *)v96 + 2),
        v97,
        (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
        v19 + *(_QWORD *)(v8 + 8),
        v23);
LABEL_37:
      v24 = v110;
      goto LABEL_38;
    }
    if ( Type == 1 )
    {
      v24 = AllocAndRegQuery(hKey, L"Events", &String, &cchName);
      v110 = v24;
      v4 = String;
      if ( v24 )
        goto LABEL_38;
      v125 = 0;
      for ( i = wcstok(String, L",", 0LL); i; i = wcstok(0LL, L",", v25) )
      {
        v27 = 0;
        for ( j = 0; ; j = v27 )
        {
          v28 = v27 == 14;
          if ( v27 >= 0xE )
            break;
          v29 = i;
          v25 = (wchar_t **)((char *)off_140061820[v27] - (char *)i);
          do
          {
            v30 = *(unsigned __int16 *)((char *)v25 + (_QWORD)v29);
            v31 = *v29 - v30;
            if ( v31 )
              break;
            ++v29;
          }
          while ( v30 );
          if ( !v31 )
          {
            v20 |= 1 << v27;
            v125 = v20;
            v28 = v27 == 14;
            break;
          }
          ++v27;
        }
        if ( v28
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, i);
        }
      }
      v19 = 608LL * v18;
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + v19 + 548) = v20;
      goto LABEL_37;
    }
    if ( Type != 4 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          26LL,
          &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
          v19 + *(_QWORD *)(v8 + 8));
      }
      v24 = 1610;
      v110 = 1610;
      goto LABEL_38;
    }
    v23 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)(v19 + *(_QWORD *)(v8 + 8) + 548LL), &cchName);
    v24 = v23;
    v110 = v23;
    if ( v23 )
    {
      v96 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v97 = 25;
        goto LABEL_219;
      }
    }
LABEL_38:
    if ( v24 || (v32 = v19 + *(_QWORD *)(v8 + 8), !*(_DWORD *)(v32 + 548)) )
    {
      *(_WORD *)(v19 + *(_QWORD *)(v8 + 8)) = 0;
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + v19 + 548) = 0;
      RegCloseKey(hKey);
      hKey = 0LL;
      goto LABEL_53;
    }
    if ( !_wcsicmp((const wchar_t *)v32, L"TermSrv")
      || !_wcsicmp((const wchar_t *)(v19 + *(_QWORD *)(v8 + 8)), L"Profiles") )
    {
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + v19 + 596) = 1;
    }
    if ( !_wcsicmp((const wchar_t *)(v19 + *(_QWORD *)(v8 + 8)), L"GPClient") )
    {
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + v19 + 600) = 1;
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + v19 + 596) = 1;
    }
    v33 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
    v35 = v33;
    v110 = v33;
    if ( v33 == 2 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        v98 = v19 + *(_QWORD *)(v8 + 8);
        v99 = "Yes";
        if ( !*(_DWORD *)(v98 + 596) )
          v99 = "No";
        WPP_SF_Ss(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)"No", v34, v98, (__int64)v99);
      }
      v100 = v19 + *(_QWORD *)(v8 + 8);
      if ( *(_DWORD *)(v100 + 596) )
      {
        v17 = (WCHAR *)(v19 + *(_QWORD *)(v8 + 8));
        v112 = v17;
        result = 1610;
        v110 = 1610;
        v2 = v118;
        goto LABEL_295;
      }
LABEL_228:
      *(_WORD *)v100 = 0;
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + v19 + 548) = 0;
      RegCloseKey(hKey);
      hKey = 0LL;
      goto LABEL_53;
    }
    if ( v33 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        v103 = v19 + *(_QWORD *)(v8 + 8);
        v104 = "Yes";
        if ( !*(_DWORD *)(v103 + 596) )
          v104 = "No";
        WPP_SF_Sls(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (_DWORD)WPP_GLOBAL_Control,
          (unsigned int)"No",
          v103,
          v35,
          (__int64)v104);
      }
      v100 = v19 + *(_QWORD *)(v8 + 8);
      if ( *(_DWORD *)(v100 + 596) )
      {
        v17 = (WCHAR *)(v19 + *(_QWORD *)(v8 + 8));
        v112 = v17;
        result = 1610;
        v110 = 1610;
        v2 = v118;
        goto LABEL_295;
      }
      goto LABEL_228;
    }
    if ( Type != 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        v101 = v19 + *(_QWORD *)(v8 + 8);
        v102 = "Yes";
        if ( !*(_DWORD *)(v101 + 596) )
          v102 = "No";
        WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v101, (unsigned int)"No", Type, v101, (__int64)v102);
      }
      v100 = v19 + *(_QWORD *)(v8 + 8);
      if ( *(_DWORD *)(v100 + 596) )
      {
        v17 = (WCHAR *)(v19 + *(_QWORD *)(v8 + 8));
        v112 = v17;
        result = 1610;
        v110 = 1610;
        v2 = v118;
        goto LABEL_295;
      }
      goto LABEL_228;
    }
    v110 = AllocAndRegQuery(hKey, L"ServiceName", &String, &cchName);
    v4 = String;
    if ( !v110 )
    {
      v36 = -1LL;
      do
        ++v36;
      while ( String[v36] );
      v37 = 2 * v36 + 2;
      v38 = GetProcessHeap();
      v39 = HeapAlloc(v38, 8u, v37);
      v40 = v39;
      if ( v39 )
        memcpy_0(v39, v4, v37);
      v8 = (__int64)v116;
      *(_QWORD *)((char *)v116[1] + v19 + 576) = v40;
      v41 = *(_QWORD *)(v8 + 8) + v19;
      if ( !*(_QWORD *)(v41 + 576) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, v41);
        }
        result = 14;
        v110 = 14;
LABEL_145:
        v2 = v118;
        goto LABEL_146;
      }
    }
LABEL_53:
    v119 = ++v18;
    v17 = v112;
  }
  *(_DWORD *)(v8 + 16) = 14;
  v42 = GetProcessHeap();
  v43 = HeapAlloc(v42, 8u, 0xE0uLL);
  *(_QWORD *)(v8 + 24) = v43;
  if ( v43 )
  {
    v112 = (WCHAR *)&pPassword;
    v44 = 0;
    v119 = 0;
    result = v110;
    v45 = WPP_GLOBAL_Control;
    v46 = Src;
    while ( 1 )
    {
      if ( v44 >= *(_DWORD *)(v8 + 16) )
        goto LABEL_145;
      if ( v45 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v45 + 28) & 1) != 0 && *((_BYTE *)v45 + 25) >= 5u )
        WPP_SF_SS(
          *((_QWORD *)v45 + 2),
          33,
          (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
          (_DWORD)v122,
          (__int64)off_140061820[v44]);
      v47 = (LPCWSTR *)&off_140061820[v44];
      result = RegQueryValueExW(v123, *v47, 0LL, &Type, 0LL, &cchName);
      v110 = result;
      if ( result == 2 )
      {
        v45 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            34,
            (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
            (unsigned int)*v47,
            (__int64)v122);
          v45 = WPP_GLOBAL_Control;
        }
        v46 = 0LL;
        Src = 0LL;
        v129 = 0LL;
        result = 0;
        v110 = 0;
        goto LABEL_75;
      }
      if ( !result )
      {
        if ( Type != 1 )
        {
          v45 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              35,
              (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
              (unsigned int)*v47,
              (__int64)v122);
            v45 = WPP_GLOBAL_Control;
          }
          result = 1610;
          v110 = 1610;
          goto LABEL_75;
        }
        result = AllocAndRegQuery(v123, *v47, &String, &cchName);
        v110 = result;
        v4 = String;
        if ( !result )
        {
          v48 = -1LL;
          do
            ++v48;
          while ( String[v48] );
          v49 = 2 * v48 + 2;
          v50 = GetProcessHeap();
          v51 = HeapAlloc(v50, 8u, v49);
          v46 = v51;
          Src = v51;
          if ( v51 )
            memcpy_0(v51, v4, v49);
          v129 = v46;
          if ( v46 )
          {
            result = v110;
          }
          else
          {
            result = 14;
            v110 = 14;
          }
        }
      }
      v45 = WPP_GLOBAL_Control;
LABEL_75:
      if ( result )
        goto LABEL_145;
      if ( !v46 )
        goto LABEL_131;
      v52 = 0;
      v126 = 0;
      v53 = 0;
      v121 = 0;
      v54 = 0;
      v127 = 0;
      v55 = -1LL;
      do
        ++v55;
      while ( v46[v55] );
      v56 = 2 * v55 + 2;
      v57 = GetProcessHeap();
      v58 = (wchar_t *)HeapAlloc(v57, 8u, v56);
      v60 = v58;
      if ( v58 )
        memcpy_0(v58, Src, v56);
      if ( !v60 )
        goto LABEL_294;
      for ( k = wcstok(v60, L",", v59); k; k = wcstok(0LL, L",", v61) )
      {
        v63 = 0;
        for ( m = 0; ; m = v63 )
        {
          v64 = *(_DWORD *)(v8 + 4) == v63;
          if ( *(_DWORD *)(v8 + 4) <= v63 )
            break;
          v65 = k;
          v61 = (wchar_t **)(*(_QWORD *)(v8 + 8) + 608LL * v63 - (_QWORD)k);
          do
          {
            v66 = *(unsigned __int16 *)((char *)v61 + (_QWORD)v65);
            v67 = *v65 - v66;
            if ( v67 )
              break;
            ++v65;
          }
          while ( v66 );
          if ( !v67 )
          {
            v64 = *(_DWORD *)(v8 + 4) == v63;
            break;
          }
          ++v63;
        }
        if ( v64 )
        {
          v68 = *k - asc_14005C2EC[0];
          if ( !v68 )
            v68 = k[1] - asc_14005C2EC[1];
          if ( !v68 )
          {
            v52 = 1;
            v126 = 1;
          }
        }
        else
        {
          v88 = 608LL * v63;
          v89 = (__int64)v116[1] + v88;
          v90 = 1 << v44;
          v91 = *(_DWORD *)(v89 + 548);
          if ( (v91 & (1 << v44)) != 0 )
          {
            *(_DWORD *)(v89 + 548) = v91 & ~v90;
            v121 = ++v53;
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_SS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                36,
                (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
                v89,
                (__int64)off_140061820[v44]);
            }
            *(_DWORD *)((char *)v116[1] + v88 + 552) |= v90;
          }
          v8 = (__int64)v116;
        }
      }
      v69 = GetProcessHeap();
      HeapFree(v69, 0, v60);
      v70 = 0;
      m = 0;
      while ( v70 < *(_DWORD *)(v8 + 4) )
      {
        v71 = *(_DWORD *)(608LL * v70 + *(_QWORD *)(v8 + 8) + 548);
        if ( _bittest(&v71, v44) )
          v127 = ++v54;
        m = ++v70;
      }
      if ( v52 )
      {
        v53 += v54;
        v121 = v53;
      }
      else if ( v54
             && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          37,
          (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
          (unsigned int)off_140061820[v44],
          v54);
      }
      v72 = GetProcessHeap();
      *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL * v44 + 8) = HeapAlloc(v72, 8u, 8 * v53);
      v74 = *(_QWORD *)(v8 + 24);
      if ( !*(_QWORD *)(v74 + 16LL * v44 + 8) )
      {
LABEL_294:
        result = 14;
        v110 = 14;
        v4 = String;
        goto LABEL_145;
      }
      v75 = 0;
      *(_DWORD *)(v74 + 16LL * v44) = 0;
      v46 = Src;
      for ( n = wcstok((wchar_t *)Src, L",", v73); n; n = wcstok(0LL, L",", v76) )
      {
        v78 = 0;
        for ( m = 0; ; m = v78 )
        {
          v79 = *(_DWORD *)(v8 + 4) == v78;
          if ( *(_DWORD *)(v8 + 4) <= v78 )
            break;
          v80 = n;
          v76 = (wchar_t **)(*(_QWORD *)(v8 + 8) + 608LL * v78 - (_QWORD)n);
          do
          {
            v81 = *(unsigned __int16 *)((char *)v76 + (_QWORD)v80);
            v82 = *v80 - v81;
            if ( v82 )
              break;
            ++v80;
          }
          while ( v81 );
          if ( !v82 )
          {
            v79 = *(_DWORD *)(v8 + 4) == v78;
            break;
          }
          ++v78;
        }
        if ( v79 )
        {
          v83 = *n - asc_14005C2EC[0];
          if ( !v83 )
            v83 = n[1] - asc_14005C2EC[1];
          if ( v83 )
          {
            v95 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v105 = 40LL;
              v93 = n;
LABEL_283:
              WPP_SF_S(*((_QWORD *)v95 + 2), v105, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, v93);
              continue;
            }
          }
          else
          {
            while ( 1 )
            {
              m = v75;
              if ( v75 >= *(_DWORD *)(v8 + 4) )
                break;
              v84 = 608LL * v75;
              v85 = v84 + *(_QWORD *)(v8 + 8);
              v86 = *(_DWORD *)(v85 + 548);
              if ( _bittest(&v86, v44) )
              {
                v76 = (wchar_t **)(2LL * v44);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL * v44 + 8)
                          + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(v8 + 24) + 16LL * v44))++) = v85;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_SD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    39,
                    (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
                    *(_QWORD *)(v8 + 8) + v84,
                    *(_BYTE *)(*(_QWORD *)(v8 + 24) + 16LL * v44) - 1);
                }
              }
              ++v75;
            }
            v75 = 0;
          }
        }
        else
        {
          v92 = 608LL * v78;
          v93 = (wchar_t *)(v92 + *(_QWORD *)(v8 + 8));
          v94 = *((_DWORD *)v93 + 138);
          if ( _bittest(&v94, v44) )
          {
            v95 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v105 = 42LL;
              goto LABEL_283;
            }
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL * v44 + 8)
                      + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(v8 + 24) + 16LL * v44))++) = v93;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_SD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                41,
                (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
                v92 + *(_QWORD *)(v8 + 8),
                *(_BYTE *)(*(_QWORD *)(v8 + 24) + 16LL * v44) - 1);
            }
          }
        }
      }
      v87 = *(_DWORD *)(*(_QWORD *)(v8 + 24) + 16LL * v44);
      if ( v53 == v87 )
        goto LABEL_129;
      v45 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, v53, v87);
LABEL_129:
        v45 = WPP_GLOBAL_Control;
      }
      result = v110;
LABEL_131:
      v119 = ++v44;
      v4 = String;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
      (unsigned int)(16 * *(_DWORD *)(v8 + 16)));
  }
  result = 14;
  v110 = 14;
  v2 = v118;
LABEL_295:
  if ( result )
  {
    LODWORD(phkResult) = 1;
    NotifyReportEvent(1LL, 2147489650LL, 4LL, &v110, phkResult, v17, lpcbMaxClassLen, lpcValues);
    result = v110;
  }
  if ( v4 )
  {
    v106 = GetProcessHeap();
    HeapFree(v106, 0, v4);
    result = v110;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    result = v110;
  }
  if ( v120 )
  {
    RegCloseKey(v120);
    result = v110;
  }
  if ( v123 )
  {
    RegCloseKey(v123);
    result = v110;
  }
  if ( result )
  {
    NotifyUnloadConfiguration((__int64 *)&v116);
    return v110;
  }
  else
  {
    *v2 = v8;
  }
  return result;
}
