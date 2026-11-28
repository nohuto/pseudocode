/*
 * XREFs of NotifyLoadConfiguration @ 0x14000F2B0
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400085B0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400385DC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 * Callees:
 *     NotifyUnloadConfiguration @ 0x140005C40 (NotifyUnloadConfiguration.c)
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x1400108E0 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     WPP_SF_SS @ 0x1400130C0 (WPP_SF_SS.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WPP_SF_Sl @ 0x14002A9C4 (WPP_SF_Sl.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14002E532 (memcpy_0.c)
 *     NotifyFree @ 0x140065428 (NotifyFree.c)
 *     NotifyReportEvent @ 0x140065468 (NotifyReportEvent.c)
 *     WPP_SF_Sls @ 0x140065818 (WPP_SF_Sls_ea_140065818.c)
 *     WPP_SF_Ss @ 0x1400658E0 (WPP_SF_Ss_ea_1400658E0.c)
 *     WPP_SF_lSs @ 0x140065994 (WPP_SF_lSs.c)
 */

unsigned __int32 __fastcall NotifyLoadConfiguration(const WCHAR *a1, PTP_TIMER **a2)
{
  PTP_TIMER **v2; // r14
  const WCHAR *v3; // rsi
  wchar_t *v4; // r15
  BOOL v5; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v7; // rax
  PTP_TIMER *v8; // rdi
  NTSTATUS v9; // eax
  unsigned __int32 result; // eax
  CMachine *v11; // rcx
  DWORD *v12; // rdi
  unsigned int v13; // ebx
  HANDLE v14; // rax
  _TP_TIMER *v15; // rax
  PTP_TIMER *v16; // rcx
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
  _TP_TIMER *v43; // rax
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
  PTP_TIMER v74; // rcx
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
  unsigned __int16 v96; // dx
  CMachine *v97; // rcx
  int v98; // edx
  __int64 v99; // r9
  const char *v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rdx
  const char *v103; // rax
  __int64 v104; // r9
  const char *v105; // rax
  HANDLE v106; // rax
  unsigned int v107; // [rsp+80h] [rbp-158h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-150h] BYREF
  WCHAR *v109; // [rsp+90h] [rbp-148h]
  DWORD cchName; // [rsp+98h] [rbp-140h] BYREF
  int m; // [rsp+9Ch] [rbp-13Ch]
  wchar_t *String; // [rsp+A0h] [rbp-138h] BYREF
  DWORD Type; // [rsp+A8h] [rbp-130h] BYREF
  PTP_TIMER *v114; // [rsp+B0h] [rbp-128h] BYREF
  PTP_TIMER **v115; // [rsp+B8h] [rbp-120h]
  unsigned int v116; // [rsp+C0h] [rbp-118h]
  HKEY phkResult; // [rsp+C8h] [rbp-110h] BYREF
  int v118; // [rsp+D0h] [rbp-108h]
  const WCHAR *v119; // [rsp+D8h] [rbp-100h]
  void *Src; // [rsp+E0h] [rbp-F8h]
  HKEY v121; // [rsp+E8h] [rbp-F0h] BYREF
  int v122; // [rsp+F0h] [rbp-E8h]
  unsigned int j; // [rsp+F4h] [rbp-E4h]
  int v124; // [rsp+F8h] [rbp-E0h]
  int v125; // [rsp+FCh] [rbp-DCh]
  int v126; // [rsp+100h] [rbp-D8h]
  _WORD *v127; // [rsp+108h] [rbp-D0h]
  PTP_TIMER **v128; // [rsp+110h] [rbp-C8h]
  WCHAR SubKey[56]; // [rsp+120h] [rbp-B8h] BYREF

  v2 = a2;
  v115 = a2;
  v3 = a1;
  v119 = a1;
  v128 = a2;
  v107 = 160;
  hKey = 0LL;
  phkResult = 0LL;
  v121 = 0LL;
  v4 = 0LL;
  String = 0LL;
  Src = 0LL;
  v109 = (WCHAR *)&pPassword;
  v5 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v8 = v7;
  v114 = v7;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, 88LL);
    }
    result = 14;
    v107 = 14;
    goto LABEL_157;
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
      &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
      (unsigned int)v9);
  }
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications",
             0,
             1u,
             &hKey);
  v107 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, result);
      result = v107;
    }
    v17 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v109 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_295;
  }
  result = RegOpenKeyExW(hKey, L"Components", 0, 9u, &phkResult);
  v107 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, result);
      result = v107;
    }
    v17 = (WCHAR *)L"Components";
    v109 = (WCHAR *)L"Components";
    goto LABEL_295;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v5 = 0;
      v126 = 0;
      v3 = L"Default";
      v119 = L"Default";
    }
    result = StringCchPrintfW((unsigned __int16 *)SubKey, 0x40uLL, L"%s\\%s", L"Configurations", v3);
    if ( (result & 0x80000000) != 0 )
    {
      result = (unsigned __int16)result;
      v107 = (unsigned __int16)result;
LABEL_157:
      v17 = v109;
      goto LABEL_295;
    }
    result = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v121);
    v107 = result;
    if ( result != 2 )
      break;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
        (const wchar_t *)SubKey);
      result = v107;
      v11 = WPP_GLOBAL_Control;
    }
    if ( !v5 )
      goto LABEL_10;
    v3 = 0LL;
    v119 = 0LL;
  }
  v11 = WPP_GLOBAL_Control;
LABEL_10:
  if ( result )
  {
    if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) )
    {
      WPP_SF_D(*((_QWORD *)v11 + 2), 18LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, result);
      result = v107;
    }
    v17 = SubKey;
    v109 = SubKey;
    goto LABEL_295;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v12 = (DWORD *)v8 + 1;
  result = RegQueryInfoKeyW(phkResult, 0LL, 0LL, 0LL, v12, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v107 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, result);
      result = v107;
    }
    v17 = SubKey;
    v109 = SubKey;
    v8 = v114;
    goto LABEL_295;
  }
  v13 = 608 * *v12;
  v14 = GetProcessHeap();
  v15 = (_TP_TIMER *)HeapAlloc(v14, 8u, v13);
  v16 = v114;
  v114[1] = v15;
  if ( !v15 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, 608 * *v12);
    }
    result = 14;
    v107 = 14;
    v8 = v114;
    goto LABEL_157;
  }
  v17 = (WCHAR *)&pPassword;
  v109 = (WCHAR *)&pPassword;
  v18 = 0;
  v116 = 0;
  v8 = v16;
  while ( v18 < *((_DWORD *)v8 + 1) )
  {
    v109 = (WCHAR *)&pPassword;
    cchName = 34;
    v19 = 608LL * v18;
    v20 = 0;
    v21 = RegEnumKeyExW(phkResult, v18, (LPWSTR)((char *)v8[1] + v19), &cchName, 0LL, 0LL, 0LL, 0LL);
    v107 = v21;
    if ( v21 != 234 && v21 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, v21);
      }
      goto LABEL_53;
    }
    v22 = RegOpenKeyExW(phkResult, (LPCWSTR)((char *)v8[1] + v19), 0, 1u, &hKey);
    v107 = v22;
    if ( v22 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22,
          (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
          v19 + (unsigned int)v8[1],
          v22);
      }
      *(_WORD *)((char *)v8[1] + v19) = 0;
      goto LABEL_53;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
        (const wchar_t *)((char *)v8[1] + v19));
    }
    v23 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
    v24 = v23;
    v107 = v23;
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
        0x18u,
        (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
        (const wchar_t *)((char *)v8[1] + v19));
      goto LABEL_37;
    }
    if ( v23 )
    {
      v97 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      v98 = 27;
LABEL_228:
      WPP_SF_Sl(
        *((_QWORD *)v97 + 2),
        v98,
        (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
        v19 + (unsigned int)v8[1],
        v23);
LABEL_37:
      v24 = v107;
      goto LABEL_38;
    }
    if ( Type == 1 )
    {
      v24 = AllocAndRegQuery(hKey, L"Events", &String, &cchName);
      v107 = v24;
      v4 = String;
      if ( v24 )
        goto LABEL_38;
      v122 = 0;
      for ( i = wcstok(String, L",", 0LL); i; i = wcstok(0LL, L",", v25) )
      {
        v27 = 0;
        for ( j = 0; ; j = v27 )
        {
          v28 = v27 == 14;
          if ( v27 >= 0xE )
            break;
          v29 = i;
          v25 = (wchar_t **)((char *)off_14006DAE0[v27] - (char *)i);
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
            v122 = v20;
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
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x5Bu,
            (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
            i);
        }
      }
      v19 = 608LL * v18;
      *(_DWORD *)((char *)v8[1] + v19 + 548) = v20;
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
          0x1Au,
          (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
          (const wchar_t *)((char *)v8[1] + v19));
      }
      v24 = 1610;
      v107 = 1610;
      goto LABEL_38;
    }
    v23 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)v8[1] + v19 + 548, &cchName);
    v24 = v23;
    v107 = v23;
    if ( v23 )
    {
      v97 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v98 = 25;
        goto LABEL_228;
      }
    }
LABEL_38:
    if ( v24 || (v32 = (__int64)v8[1] + v19, !*(_DWORD *)(v32 + 548)) )
    {
      *(_WORD *)((char *)v8[1] + v19) = 0;
      *(_DWORD *)((char *)v8[1] + v19 + 548) = 0;
      RegCloseKey(hKey);
      hKey = 0LL;
      goto LABEL_53;
    }
    if ( !_wcsicmp((const wchar_t *)v32, L"TermSrv") || !_wcsicmp((const wchar_t *)((char *)v8[1] + v19), L"Profiles") )
      *(_DWORD *)((char *)v8[1] + v19 + 596) = 1;
    if ( !_wcsicmp((const wchar_t *)((char *)v8[1] + v19), L"GPClient") )
    {
      *(_DWORD *)((char *)v8[1] + v19 + 600) = 1;
      *(_DWORD *)((char *)v8[1] + v19 + 596) = 1;
    }
    v33 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
    v35 = v33;
    v107 = v33;
    if ( v33 == 2 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        v99 = (__int64)v8[1] + v19;
        v100 = "Yes";
        if ( !*(_DWORD *)(v99 + 596) )
          v100 = "No";
        WPP_SF_Ss(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)"No", v34, v99, (__int64)v100);
      }
      v101 = (__int64)v8[1] + v19;
      if ( *(_DWORD *)(v101 + 596) )
      {
        v17 = (WCHAR *)((char *)v8[1] + v19);
        v109 = v17;
        result = 1610;
        v107 = 1610;
        v2 = v115;
        goto LABEL_295;
      }
LABEL_237:
      *(_WORD *)v101 = 0;
      *(_DWORD *)((char *)v8[1] + v19 + 548) = 0;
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
        v104 = (__int64)v8[1] + v19;
        v105 = "Yes";
        if ( !*(_DWORD *)(v104 + 596) )
          v105 = "No";
        WPP_SF_Sls(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (_DWORD)WPP_GLOBAL_Control,
          (unsigned int)"No",
          v104,
          v35,
          (__int64)v105);
      }
      v101 = (__int64)v8[1] + v19;
      if ( *(_DWORD *)(v101 + 596) )
      {
        v17 = (WCHAR *)((char *)v8[1] + v19);
        v109 = v17;
        result = 1610;
        v107 = 1610;
        v2 = v115;
        goto LABEL_295;
      }
      goto LABEL_237;
    }
    if ( Type != 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        v102 = (__int64)v8[1] + v19;
        v103 = "Yes";
        if ( !*(_DWORD *)(v102 + 596) )
          v103 = "No";
        WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v102, (unsigned int)"No", Type, v102, (__int64)v103);
      }
      v101 = (__int64)v8[1] + v19;
      if ( *(_DWORD *)(v101 + 596) )
      {
        v17 = (WCHAR *)((char *)v8[1] + v19);
        v109 = v17;
        result = 1610;
        v107 = 1610;
        v2 = v115;
        goto LABEL_295;
      }
      goto LABEL_237;
    }
    v107 = AllocAndRegQuery(hKey, L"ServiceName", &String, &cchName);
    v4 = String;
    if ( !v107 )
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
      v8 = v114;
      *(_QWORD *)((char *)v114[1] + v19 + 576) = v40;
      v41 = (__int64)v8[1] + v19;
      if ( !*(_QWORD *)(v41 + 576) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
            (const wchar_t *)v41);
        }
        result = 14;
        v107 = 14;
LABEL_156:
        v2 = v115;
        goto LABEL_157;
      }
    }
LABEL_53:
    v116 = ++v18;
    v17 = v109;
  }
  *((_DWORD *)v8 + 4) = 14;
  v42 = GetProcessHeap();
  v43 = (_TP_TIMER *)HeapAlloc(v42, 8u, 0xE0uLL);
  v8[3] = v43;
  if ( v43 )
  {
    v109 = (WCHAR *)&pPassword;
    v44 = 0;
    v116 = 0;
    result = v107;
    v45 = WPP_GLOBAL_Control;
    v46 = Src;
    while ( 1 )
    {
      if ( v44 >= *((_DWORD *)v8 + 4) )
        goto LABEL_156;
      if ( v45 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v45 + 28) & 1) != 0 && *((_BYTE *)v45 + 25) >= 5u )
        WPP_SF_SS(
          *((_QWORD *)v45 + 2),
          33,
          (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
          (_DWORD)v119,
          (__int64)off_14006DAE0[v44]);
      v47 = (LPCWSTR *)&off_14006DAE0[v44];
      result = RegQueryValueExW(v121, *v47, 0LL, &Type, 0LL, &cchName);
      v107 = result;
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
            (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
            (unsigned int)*v47,
            (__int64)v119);
          v45 = WPP_GLOBAL_Control;
        }
        v46 = 0LL;
        Src = 0LL;
        v127 = 0LL;
        result = 0;
        v107 = 0;
        goto LABEL_77;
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
              (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
              (unsigned int)*v47,
              (__int64)v119);
            v45 = WPP_GLOBAL_Control;
          }
          result = 1610;
          v107 = 1610;
          goto LABEL_77;
        }
        result = AllocAndRegQuery(v121, *v47, &String, &cchName);
        v107 = result;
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
          v127 = v46;
          if ( v46 )
          {
            result = v107;
          }
          else
          {
            result = 14;
            v107 = 14;
          }
        }
      }
      v45 = WPP_GLOBAL_Control;
LABEL_77:
      if ( result )
        goto LABEL_156;
      if ( !v46 )
        goto LABEL_133;
      v52 = 0;
      v124 = 0;
      v53 = 0;
      v118 = 0;
      v54 = 0;
      v125 = 0;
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
          v64 = *((_DWORD *)v8 + 1) == v63;
          if ( *((_DWORD *)v8 + 1) <= v63 )
            break;
          v65 = k;
          v61 = (wchar_t **)((PTP_TIMER)((char *)v8[1] + 608 * v63) - (PTP_TIMER)k);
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
            v64 = *((_DWORD *)v8 + 1) == v63;
            break;
          }
          ++v63;
        }
        if ( v64 )
        {
          v68 = *k - asc_14007248C[0];
          if ( !v68 )
            v68 = k[1] - asc_14007248C[1];
          if ( !v68 )
          {
            v52 = 1;
            v124 = 1;
          }
        }
        else
        {
          v88 = 608LL * v63;
          v89 = (__int64)v114[1] + v88;
          v90 = 1 << v44;
          v91 = *(_DWORD *)(v89 + 548);
          if ( (v91 & (1 << v44)) != 0 )
          {
            *(_DWORD *)(v89 + 548) = v91 & ~v90;
            v118 = ++v53;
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
                (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
                v89,
                (__int64)off_14006DAE0[v44]);
            }
            *(_DWORD *)((char *)v114[1] + v88 + 552) |= v90;
          }
          v8 = v114;
        }
      }
      v69 = GetProcessHeap();
      HeapFree(v69, 0, v60);
      v70 = 0;
      m = 0;
      while ( v70 < *((_DWORD *)v8 + 1) )
      {
        v71 = *((_DWORD *)v8[1] + 152 * v70 + 137);
        if ( _bittest(&v71, v44) )
          v125 = ++v54;
        m = ++v70;
      }
      if ( v52 )
      {
        v53 += v54;
        v118 = v53;
      }
      else if ( v54
             && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_Sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          37,
          (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
          (unsigned int)off_14006DAE0[v44],
          v54);
      }
      v72 = GetProcessHeap();
      *((_QWORD *)v8[3] + 2 * v44 + 1) = HeapAlloc(v72, 8u, 8 * v53);
      v74 = v8[3];
      if ( !*((_QWORD *)v74 + 2 * v44 + 1) )
      {
LABEL_294:
        result = 14;
        v107 = 14;
        v4 = String;
        goto LABEL_156;
      }
      v75 = 0;
      *((_DWORD *)v74 + 4 * v44) = 0;
      v46 = Src;
      for ( n = wcstok((wchar_t *)Src, L",", v73); n; n = wcstok(0LL, L",", v76) )
      {
        v78 = 0;
        for ( m = 0; ; m = v78 )
        {
          v79 = *((_DWORD *)v8 + 1) == v78;
          if ( *((_DWORD *)v8 + 1) <= v78 )
            break;
          v80 = n;
          v76 = (wchar_t **)((PTP_TIMER)((char *)v8[1] + 608 * v78) - (PTP_TIMER)n);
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
            v79 = *((_DWORD *)v8 + 1) == v78;
            break;
          }
          ++v78;
        }
        if ( v79 )
        {
          v83 = *n - asc_14007248C[0];
          if ( !v83 )
            v83 = n[1] - asc_14007248C[1];
          if ( v83 )
          {
            v95 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v96 = 40;
              v93 = n;
LABEL_152:
              WPP_SF_S(*((_QWORD *)v95 + 2), v96, (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, v93);
              continue;
            }
          }
          else
          {
            while ( 1 )
            {
              m = v75;
              if ( v75 >= *((_DWORD *)v8 + 1) )
                break;
              v84 = 608LL * v75;
              v85 = (__int64)v8[1] + v84;
              v86 = *(_DWORD *)(v85 + 548);
              if ( _bittest(&v86, v44) )
              {
                v76 = (wchar_t **)(2LL * v44);
                *(_QWORD *)(*((_QWORD *)v8[3] + 2 * v44 + 1) + 8LL * (unsigned int)(*((_DWORD *)v8[3] + 4 * v44))++) = v85;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    39,
                    (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
                    (unsigned int)v8[1] + v84,
                    *((_BYTE *)v8[3] + 16 * v44) - 1);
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
          v93 = (wchar_t *)((char *)v8[1] + v92);
          v94 = *((_DWORD *)v93 + 138);
          if ( _bittest(&v94, v44) )
          {
            v95 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v96 = 42;
              goto LABEL_152;
            }
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)v8[3] + 2 * v44 + 1) + 8LL * (unsigned int)(*((_DWORD *)v8[3] + 4 * v44))++) = v93;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_Sl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                41,
                (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
                v92 + (unsigned int)v8[1],
                *((_BYTE *)v8[3] + 16 * v44) - 1);
            }
          }
        }
      }
      v87 = *((_DWORD *)v8[3] + 4 * v44);
      if ( v53 == v87 )
        goto LABEL_131;
      v45 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, v53, v87);
LABEL_131:
        v45 = WPP_GLOBAL_Control;
      }
      result = v107;
LABEL_133:
      v116 = ++v44;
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
      &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
      (unsigned int)(16 * *((_DWORD *)v8 + 4)));
  }
  result = 14;
  v107 = 14;
  v2 = v115;
LABEL_295:
  if ( result )
  {
    NotifyReportEvent(1LL, 2147489650LL, 4LL, &v107, 1, v17);
    result = v107;
  }
  if ( v4 )
  {
    v106 = GetProcessHeap();
    HeapFree(v106, 0, v4);
    result = v107;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    result = v107;
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
    result = v107;
  }
  if ( v121 )
  {
    RegCloseKey(v121);
    result = v107;
  }
  if ( result )
  {
    NotifyUnloadConfiguration((void **)&v114);
    return v107;
  }
  else
  {
    *v2 = v8;
  }
  return result;
}
