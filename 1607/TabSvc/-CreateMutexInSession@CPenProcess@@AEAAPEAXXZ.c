/*
 * XREFs of ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x1800191B4
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001F90 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180002430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000B3E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BD42 (memset_0.c)
 *     wcscmp_0 @ 0x18000BD4E (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180019D8C (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 */

void *__fastcall CPenProcess::CreateMutexInSession(CPenProcess *this)
{
  const wchar_t *v2; // rbx
  __int64 v3; // rax
  unsigned int v4; // r8d
  void *v5; // rbx
  CServiceModule *v6; // rcx
  WCHAR SourceString[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      (__int64)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
      "PENSERVICE_CPenProcess::CreateMutexInSession");
  v2 = L"Winlogon";
  if ( wcscmp_0((const wchar_t *)this + 279, L"Winlogon") )
    v2 = L"Default";
  memset_0(SourceString, 0, 0x208uLL);
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
  StringCchPrintfW((unsigned __int16 *)SourceString, 260LL, L"%s-%s", v3, v2);
  v5 = OpenMutexInSession(*((_DWORD *)this + 8), SourceString, v4);
  if ( v5 )
    goto LABEL_10;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return v5;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      (__int64)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
      "PENSERVICE_CPenProcess::CreateMutexInSession");
LABEL_10:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v6 + 2),
      0x24u,
      (__int64)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
      "PENSERVICE_CPenProcess::CreateMutexInSession");
  return v5;
}
