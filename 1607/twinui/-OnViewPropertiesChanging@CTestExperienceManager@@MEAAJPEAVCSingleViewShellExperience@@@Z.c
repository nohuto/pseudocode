/*
 * XREFs of ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18035E270
 * Callers:
 *     <none>
 * Callees:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004B4B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTestExperienceManager::OnViewPropertiesChanging(
        CTestExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // r14d
  int v5; // r15d
  HMONITOR v6; // rdi
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  LONG v13; // [rsp+20h] [rbp-40h] BYREF
  LONG v14; // [rsp+24h] [rbp-3Ch]
  LONG v15; // [rsp+28h] [rbp-38h]
  LONG v16; // [rsp+2Ch] [rbp-34h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( *((_QWORD *)a2 + 3) )
  {
    v4 = (int)*((float *)a2 + 13);
    v5 = (int)*((float *)a2 + 14);
    v6 = MonitorFromPoint(0LL, 0);
    if ( v6 == (HMONITOR)-1LL )
    {
      v8 = 71LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(v6, &mi) )
    {
      v8 = 73LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    v13 = (mi.rcWork.right - mi.rcWork.left - v4) / 2;
    v15 = v4 + v13;
    v10 = *((_QWORD *)a2 + 3);
    v14 = (mi.rcWork.bottom - mi.rcWork.top - v5) / 2;
    v16 = v5 + v14;
    v11 = (*(__int64 (__fastcall **)(__int64, LONG *))(*(_QWORD *)v10 + 32LL))(v10, &v13);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    CSingleViewShellExperience::Show((__int64)this + 8, 0LL);
  }
  return 0LL;
}
