/*
 * XREFs of ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z @ 0x180417A44
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x180414514 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3,
        const struct tagRECT *a4,
        bool a5)
{
  HMONITOR v8; // rax
  const char *v9; // r9
  LONG v11; // ebx
  LONG v12; // edi
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  signed int v16; // eax
  signed int v17; // eax
  __int64 v18; // rcx
  signed int v19; // [rsp+20h] [rbp-40h] BYREF
  signed int v20; // [rsp+24h] [rbp-3Ch]
  float v21; // [rsp+28h] [rbp-38h] BYREF
  float v22; // [rsp+2Ch] [rbp-34h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  memset_0(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  v8 = MonitorFromRect(a4, 2u);
  if ( !GetMonitorInfoW(v8, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x6A0,
             (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v9);
  v11 = mi.rcWork.right - mi.rcMonitor.left;
  v12 = mi.rcWork.bottom - mi.rcMonitor.top;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a3 + 168LL))(
         a3,
         &v21) < 0 )
  {
    if ( !a5 )
      return 0LL;
    v16 = (unsigned int)(100 * v11) / *((_DWORD *)a2 + 23);
    if ( v16 > 648 )
      v16 = 648;
    v19 = v16;
    v17 = (unsigned int)(100 * v12) / *((_DWORD *)a2 + 23);
    if ( v17 > 650 )
      v17 = 650;
    v18 = *((_QWORD *)a2 + 1);
    v20 = v17;
    v14 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v18 + 72LL))(v18, &v19);
    if ( v14 >= 0 )
      return 0LL;
    v15 = 1718LL;
  }
  else
  {
    v13 = *((_QWORD *)a2 + 1);
    if ( (int)v21 < v11 )
      v11 = (int)v21;
    v19 = v11;
    if ( (int)v22 < v12 )
      v12 = (int)v22;
    v20 = v12;
    v14 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v13 + 72LL))(v13, &v19);
    if ( v14 >= 0 )
      return 0LL;
    v15 = 1710LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v14);
  return 0LL;
}
