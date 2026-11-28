/*
 * XREFs of sub_1800A8130 @ 0x1800A8130
 * Callers:
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 * Callees:
 *     sub_18000BC94 @ 0x18000BC94 (sub_18000BC94.c)
 *     sub_18000E014 @ 0x18000E014 (sub_18000E014.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 *     sub_1800A533C @ 0x1800A533C (sub_1800A533C.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9AA0 @ 0x1800A9AA0 (sub_1800A9AA0.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028D26C @ 0x18028D26C (sub_18028D26C.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall sub_1800A8130(__int64 a1, __int64 a2, HSTRING a3, __int64 a4)
{
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  HRESULT v10; // eax
  HRESULT v11; // eax
  unsigned __int64 v12; // rax
  HRESULT v13; // eax
  HRESULT v14; // eax
  unsigned __int64 v15; // rax
  HRESULT v16; // eax
  HRESULT v17; // eax
  unsigned __int64 v18; // rax
  HRESULT v19; // eax
  HRESULT v20; // eax
  unsigned __int64 v21; // rax
  HRESULT v22; // eax
  HRESULT v23; // eax
  unsigned __int64 v24; // rax
  HRESULT v25; // eax
  HRESULT v26; // eax
  unsigned __int64 v27; // rax
  HRESULT v28; // eax
  HRESULT v29; // eax
  unsigned __int64 v30; // rax
  HRESULT v31; // eax
  HRESULT v32; // eax
  unsigned __int64 v33; // rax
  HRESULT v34; // eax
  HRESULT v35; // eax
  unsigned __int64 v36; // rax
  HRESULT v37; // eax
  HRESULT v38; // eax
  unsigned __int64 v39; // rax
  HRESULT v40; // eax
  HRESULT v41; // eax
  HRESULT v42; // eax
  __int64 v43; // r8
  int v44; // esi
  __int64 v45; // rdi
  bool *v46; // rdi
  __int64 v47; // r10
  __int64 v48; // r10
  _TP_TIMER *v49; // rdi
  int v50; // eax
  unsigned int v51; // ebx
  __int64 v53; // r10
  _TP_TIMER *ThreadpoolTimer; // rdi
  int v55; // r9d
  _TP_TIMER *v56; // rsi
  HRESULT v57; // eax
  HRESULT v58; // eax
  HANDLE v59; // rax
  void *v60; // rbx
  __int64 v61; // rbx
  DWORD v62; // ebx
  int v63; // eax
  __int64 v64; // rax
  __int64 v65; // r8
  int v66; // eax
  int v67; // eax
  int v68; // eax
  unsigned int v69; // ebx
  DWORD LastError; // ebx
  struct _TP_TIMER *v71; // rdx
  PCWSTR StringRawBuffer; // rax
  INT32 result[2]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v74[8]; // [rsp+38h] [rbp-41h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-39h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp-31h] BYREF
  __int64 v77; // [rsp+50h] [rbp-29h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-21h] BYREF
  HSTRING string; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v80[2]; // [rsp+78h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v77 = -2LL;
  string = 0LL;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( aFocusnavigateu[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18019017BLL);
  }
  v10 = WindowsCreateStringReference((PCWSTR)L"FocusNavigateUp", v9, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    RaiseException(v10, 1u, 0, 0LL);
    goto LABEL_126;
  }
  result[0] = 0;
  v11 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v11 < 0 )
  {
LABEL_126:
    RaiseException(v11, 1u, 0, 0LL);
    JUMPOUT(0x1801901A9LL);
  }
  string = 0LL;
  if ( !result[0] )
  {
    sub_18028D26C(a1 - 80, 0LL);
    return 0LL;
  }
  string = 0LL;
  v12 = -1LL;
  do
    ++v12;
  while ( aFocusnavigated[v12] );
  if ( v12 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1801901D7LL);
  }
  v13 = WindowsCreateStringReference((PCWSTR)L"FocusNavigateDown", v12, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    RaiseException(v13, 1u, 0, 0LL);
    goto LABEL_130;
  }
  result[0] = 0;
  v14 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v14 < 0 )
  {
LABEL_130:
    RaiseException(v14, 1u, 0, 0LL);
    JUMPOUT(0x180190205LL);
  }
  string = 0LL;
  if ( !result[0] )
  {
    sub_18028D26C(a1 - 80, 1LL);
    return 0LL;
  }
  string = 0LL;
  v15 = -1LL;
  do
    ++v15;
  while ( aFocusnavigaten[v15] );
  if ( v15 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180190236LL);
  }
  v16 = WindowsCreateStringReference((PCWSTR)L"FocusNavigateNext", v15, &hstringHeader, &string);
  if ( v16 < 0 )
  {
    RaiseException(v16, 1u, 0, 0LL);
    goto LABEL_134;
  }
  result[0] = 0;
  v17 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v17 < 0 )
  {
LABEL_134:
    RaiseException(v17, 1u, 0, 0LL);
    JUMPOUT(0x180190264LL);
  }
  string = 0LL;
  if ( !result[0] )
  {
    sub_18028D26C(a1 - 80, 2LL);
    return 0LL;
  }
  string = 0LL;
  v18 = -1LL;
  do
    ++v18;
  while ( aFocusnavigatep[v18] );
  if ( v18 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180190295LL);
  }
  v19 = WindowsCreateStringReference((PCWSTR)L"FocusNavigatePrev", v18, &hstringHeader, &string);
  if ( v19 < 0 )
  {
    RaiseException(v19, 1u, 0, 0LL);
    goto LABEL_138;
  }
  result[0] = 0;
  v20 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v20 < 0 )
  {
LABEL_138:
    RaiseException(v20, 1u, 0, 0LL);
    JUMPOUT(0x1801902C3LL);
  }
  string = 0LL;
  if ( !result[0] )
  {
    sub_18028D26C(a1 - 80, 3LL);
    return 0LL;
  }
  string = 0LL;
  v21 = -1LL;
  do
    ++v21;
  while ( aDismiss[v21] );
  if ( v21 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1801902F4LL);
  }
  v22 = WindowsCreateStringReference((PCWSTR)L"Dismiss", v21, &hstringHeader, &string);
  if ( v22 < 0 )
  {
    RaiseException(v22, 1u, 0, 0LL);
    goto LABEL_142;
  }
  result[0] = 0;
  v23 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v23 < 0 )
  {
LABEL_142:
    RaiseException(v23, 1u, 0, 0LL);
    goto LABEL_143;
  }
  string = 0LL;
  if ( !result[0] )
  {
    v63 = sub_18000BC94(a1 - 80);
    LODWORD(v8) = v63;
    if ( v63 >= 0 )
      return 0LL;
LABEL_143:
    sub_1800E45D0(
      retaddr,
      1152LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v63);
    return (unsigned int)v8;
  }
  string = 0LL;
  v24 = -1LL;
  do
    ++v24;
  while ( aDismissstartan[v24] );
  if ( v24 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180190357LL);
  }
  v25 = WindowsCreateStringReference((PCWSTR)L"DismissStartAndCortana", v24, &hstringHeader, &string);
  if ( v25 < 0 )
  {
    RaiseException(v25, 1u, 0, 0LL);
    goto LABEL_146;
  }
  result[0] = 0;
  v26 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v26 < 0 )
  {
LABEL_146:
    RaiseException(v26, 1u, 0, 0LL);
    JUMPOUT(0x180190385LL);
  }
  string = 0LL;
  if ( !result[0] )
  {
    *(_BYTE *)(a1 + 302) = 0;
    v68 = sub_18000E014((__int64 *)(a1 + 176), a1 - 80);
    v69 = v68;
    if ( v68 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        1157LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v68);
      return v69;
    }
    return 0LL;
  }
  string = 0LL;
  v27 = -1LL;
  do
    ++v27;
  while ( aChangeexplicit[v27] );
  if ( v27 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1801903E3LL);
  }
  v28 = WindowsCreateStringReference((PCWSTR)L"ChangeExplicitDismissMode", v27, &hstringHeader, &string);
  if ( v28 < 0 )
  {
    RaiseException(v28, 1u, 0, 0LL);
    goto LABEL_151;
  }
  result[0] = 0;
  v29 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v29 < 0 )
  {
LABEL_151:
    RaiseException(v29, 1u, 0, 0LL);
    goto LABEL_152;
  }
  string = 0LL;
  if ( !result[0] )
  {
    v8 = sub_1800AD470(&hstringHeader);
    v64 = sub_1800A978C(&Context, a4);
    LODWORD(v8) = sub_1800A9AA0(v64, *(_QWORD *)(v8 + 24), v65, v74);
    sub_18010C694(&Context);
    string = 0LL;
    if ( (v8 & 0x80000000) == 0LL )
    {
      *(_BYTE *)(a1 + 302) = v74[0];
      return 0LL;
    }
LABEL_152:
    sub_1800E45D0(
      retaddr,
      1162LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v8);
    return (unsigned int)v8;
  }
  string = 0LL;
  v30 = -1LL;
  do
    ++v30;
  while ( aRequestapptran[v30] );
  if ( v30 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180190446LL);
  }
  v31 = WindowsCreateStringReference((PCWSTR)L"RequestAppTransition", v30, &hstringHeader, &string);
  if ( v31 < 0 )
  {
    RaiseException(v31, 1u, 0, 0LL);
    goto LABEL_155;
  }
  result[0] = 0;
  v32 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v32 < 0 )
  {
LABEL_155:
    RaiseException(v32, 1u, 0, 0LL);
    goto LABEL_156;
  }
  string = 0LL;
  if ( !result[0] )
  {
    *(_BYTE *)(a1 + 300) = 1;
    v66 = sub_18000E014((__int64 *)(a1 + 224), a1 - 80);
    LODWORD(v8) = v66;
    if ( v66 >= 0 )
      return 0LL;
LABEL_156:
    sub_1800E45D0(
      retaddr,
      1169LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v66);
    return (unsigned int)v8;
  }
  string = 0LL;
  v33 = -1LL;
  do
    ++v33;
  while ( aApptransitionc[v33] );
  if ( v33 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1801904A9LL);
  }
  v34 = WindowsCreateStringReference((PCWSTR)L"AppTransitionCompleted", v33, &hstringHeader, &string);
  if ( v34 < 0 )
  {
    RaiseException(v34, 1u, 0, 0LL);
    goto LABEL_159;
  }
  result[0] = 0;
  v35 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v35 < 0 )
  {
LABEL_159:
    RaiseException(v35, 1u, 0, 0LL);
    goto LABEL_160;
  }
  string = 0LL;
  if ( !result[0] )
  {
    *(_BYTE *)(a1 + 300) = 0;
    v67 = sub_18000E014((__int64 *)(a1 + 248), a1 - 80);
    LODWORD(v8) = v67;
    if ( v67 >= 0 )
      return 0LL;
LABEL_160:
    sub_1800E45D0(
      retaddr,
      1174LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v67);
    return (unsigned int)v8;
  }
  string = 0LL;
  v36 = -1LL;
  do
    ++v36;
  while ( aShowanimationc[v36] );
  if ( v36 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18019050CLL);
  }
  v37 = WindowsCreateStringReference((PCWSTR)L"ShowAnimationComplete", v36, &hstringHeader, &string);
  if ( v37 < 0 )
  {
    RaiseException(v37, 1u, 0, 0LL);
    goto LABEL_163;
  }
  result[0] = 0;
  v38 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v38 < 0 )
  {
LABEL_163:
    RaiseException(v38, 1u, 0, 0LL);
    goto LABEL_164;
  }
  string = 0LL;
  if ( !result[0] )
  {
    sub_1800A533C(a1 - 80, a2, 0LL);
    return 0LL;
  }
  string = 0LL;
  v39 = -1LL;
  do
    ++v39;
  while ( aSetsuspensionp[v39] );
  if ( v39 > 0xFFFFFFFF )
  {
LABEL_164:
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180190550LL);
  }
  v40 = WindowsCreateStringReference((PCWSTR)L"SetSuspensionPolicy", v39, &hstringHeader, &string);
  if ( v40 < 0 )
  {
    RaiseException(v40, 1u, 0, 0LL);
    goto LABEL_166;
  }
  result[0] = 0;
  v41 = WindowsCompareStringOrdinal(a3, string, result);
  if ( v41 < 0 )
  {
LABEL_166:
    RaiseException(v41, 1u, 0, 0LL);
    goto LABEL_167;
  }
  string = 0LL;
  if ( result[0] )
  {
    v57 = WindowsCreateStringReference(L"InitializationComplete", 0x16u, &hstringHeader, &string);
    if ( v57 < 0 )
    {
      RaiseException(v57, 1u, 0, 0LL);
    }
    else
    {
      result[0] = 0;
      v58 = WindowsCompareStringOrdinal(a3, string, result);
      if ( v58 >= 0 )
      {
        string = 0LL;
        if ( !result[0] )
        {
          sub_18009FB40(a1 + 312, 0);
          v59 = OpenEventW(2u, 0, L"ShellSearchReadyEvent");
          v60 = v59;
          if ( v59 )
          {
            SetEvent(v59);
            CloseHandle(v60);
          }
          v61 = *(_QWORD *)(sub_1801355FC() + 8);
          if ( *(_DWORD *)v61 > 5u
            && (*(_QWORD *)(v61 + 16) & 0x200000000000LL) != 0
            && (*(_QWORD *)(v61 + 24) & 0x200000000000LL) == *(_QWORD *)(v61 + 24) )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 328), 0LL);
            sub_1800C7728(v80, StringRawBuffer);
            sub_1800AEDB0(v61, &unk_180642877, 0LL, 0LL, 3, &hstringHeader);
          }
        }
        return 0LL;
      }
    }
    RaiseException(v58, 1u, 0, 0LL);
    JUMPOUT(0x18019083ELL);
  }
  do
    ++v8;
  while ( aParamSuspensio[v8] );
  if ( v8 > 0xFFFFFFFF )
  {
LABEL_167:
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x180190594LL);
  }
  v42 = WindowsCreateStringReference((PCWSTR)L"Param_SuspensionEnabled", v8, &hstringHeader, &string);
  if ( v42 < 0 )
  {
    RaiseException(v42, 1u, 0, 0LL);
    JUMPOUT(0x1801905AFLL);
  }
  *(_QWORD *)result = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  v44 = sub_1800A9AA0(result, string, v43, v74);
  v45 = *(_QWORD *)result;
  if ( *(_QWORD *)result )
  {
    *(_QWORD *)result = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  string = 0LL;
  if ( v44 >= 0 )
  {
    v46 = (bool *)(a1 + 671);
    if ( *(_BYTE *)(a1 + 671) != (v74[0] != 0) )
    {
      *v46 = v74[0] != 0;
      if ( (dword_180760828 & 1) == 0 )
      {
        dword_180760828 |= 1u;
        atexit(sub_180176D10);
      }
      InitOnceBeginInitialize(&InitOnce, 0, result, &Context);
      if ( result[0] )
      {
        Context = &qword_180760838;
        qword_180760838 = (__int64)off_1805F17E0;
        qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
        byte_180760848 = 0;
        dword_18076084C = 1;
        (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
        InitOnceComplete(&InitOnce, 0, &qword_180760838);
      }
      v47 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v47 > 5u
        && (*(_QWORD *)(v47 + 16) & 0x200000000000LL) != 0
        && (*(_QWORD *)(v47 + 24) & 0x200000000000LL) == *(_QWORD *)(v47 + 24) )
      {
        v80[0] = a1 + 671;
        v80[1] = 1LL;
        sub_1800AEDB0(v47, &unk_1806424D8, 0LL, 0LL, 3, &hstringHeader);
      }
      if ( *v46 )
      {
        if ( *(_DWORD *)(a1 + 360) != 2 )
        {
          if ( (dword_180760828 & 1) == 0 )
          {
            dword_180760828 |= 1u;
            atexit(sub_180176D10);
          }
          InitOnceBeginInitialize(&InitOnce, 0, result, &Context);
          if ( result[0] )
          {
            Context = &qword_180760838;
            qword_180760838 = (__int64)off_1805F17E0;
            qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
            byte_180760848 = 0;
            dword_18076084C = 1;
            (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
            InitOnceComplete(&InitOnce, 0, &qword_180760838);
          }
          v53 = *((_QWORD *)Context + 1);
          if ( *(_DWORD *)v53 > 5u
            && (*(_QWORD *)(v53 + 16) & 0x200000000000LL) != 0
            && (*(_QWORD *)(v53 + 24) & 0x200000000000LL) == *(_QWORD *)(v53 + 24) )
          {
            sub_1800AEDB0(v53, &unk_180642937, 0LL, 0LL, 2, &hstringHeader);
          }
          pftDueTime = (_FILETIME)-50000000LL;
          ThreadpoolTimer = CreateThreadpoolTimer(sub_1800AF4D0, (PVOID)*(unsigned int *)(a1 + 720), 0LL);
          v56 = *(_TP_TIMER **)(a1 + 728);
          if ( v56 )
          {
            LastError = GetLastError();
            Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v56, v71);
            SetLastError(LastError);
          }
          *(_QWORD *)(a1 + 728) = ThreadpoolTimer;
          if ( ThreadpoolTimer )
            SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
          else
            sub_180047FCC(
              (int)retaddr,
              2582,
              (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
              v55);
        }
      }
      else
      {
        if ( (dword_180760828 & 1) == 0 )
        {
          dword_180760828 |= 1u;
          atexit(sub_180176D10);
        }
        InitOnceBeginInitialize(&InitOnce, 0, result, &Context);
        if ( result[0] )
        {
          Context = &qword_180760838;
          qword_180760838 = (__int64)off_1805F17E0;
          qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
          byte_180760848 = 0;
          dword_18076084C = 1;
          (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
          InitOnceComplete(&InitOnce, 0, &qword_180760838);
        }
        v48 = *((_QWORD *)Context + 1);
        if ( *(_DWORD *)v48 > 5u
          && (*(_QWORD *)(v48 + 16) & 0x200000000000LL) != 0
          && (*(_QWORD *)(v48 + 24) & 0x200000000000LL) == *(_QWORD *)(v48 + 24) )
        {
          sub_1800AEDB0(v48, &unk_18064297E, 0LL, 0LL, 2, &hstringHeader);
        }
        v49 = *(_TP_TIMER **)(a1 + 728);
        if ( v49 )
        {
          v62 = GetLastError();
          SetThreadpoolTimer(v49, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v49, 1);
          CloseThreadpoolTimer(v49);
          SetLastError(v62);
        }
        *(_QWORD *)(a1 + 728) = 0LL;
        if ( *(_DWORD *)(a1 + 360) != 2 )
        {
          if ( *(_DWORD *)(a1 + 392) )
          {
            *(_DWORD *)(a1 + 392) = 4;
          }
          else
          {
            v50 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 344) + 120LL))(
                    *(_QWORD *)(a1 + 344),
                    4LL);
            v51 = v50;
            if ( v50 < 0 )
            {
              sub_1800E45D0(
                retaddr,
                96LL,
                "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
                (unsigned int)v50);
              sub_1800E45D0(
                retaddr,
                110LL,
                "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
                v51);
              sub_180145174(retaddr, 1027LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v51);
            }
            else
            {
              *(_DWORD *)(a1 + 396) = 4;
            }
          }
        }
      }
    }
    return 0LL;
  }
  sub_1800E45D0(
    retaddr,
    1183LL,
    "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (unsigned int)v44);
  return (unsigned int)v44;
}
