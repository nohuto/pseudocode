/*
 * XREFs of ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1804153EC
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1804155C0 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2,
        struct tagSIZE *a3)
{
  int v5; // r8d
  LONG v6; // ebx
  HMONITOR v7; // rdi
  const char *v8; // r9
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  LONG v14; // eax
  LONG v15; // ecx
  __int64 v16; // [rsp+28h] [rbp-69h] BYREF
  __int64 v17; // [rsp+30h] [rbp-61h]
  __int64 v18; // [rsp+38h] [rbp-59h]
  _BYTE v19[4]; // [rsp+40h] [rbp-51h] BYREF
  int v20; // [rsp+44h] [rbp-4Dh]
  tagMONITORINFO mi; // [rsp+58h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v18 = -2LL;
  *a3 = 0LL;
  if ( (dword_180789864 & 1) == 0 )
  {
    dword_180789864 |= 1u;
    v5 = *((_DWORD *)a2 + 23);
    LODWORD(qword_180788E80) = 752 * v5 / 100;
    HIDWORD(qword_180788E80) = 768 * v5 / 100;
  }
  v6 = qword_180788E80;
  v17 = qword_180788E80;
  v7 = MonitorFromWindow(*((HWND *)a2 + 5), 1u);
  memset_0(&mi, 0, 0x68uLL);
  mi.cbSize = 104;
  if ( !GetMonitorInfoW(v7, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x6E7,
             (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v8);
  v16 = 0LL;
  v10 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v16);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 120LL))(v16, v19);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v14 = mi.rcWork.right - mi.rcWork.left;
      v15 = mi.rcWork.bottom - mi.rcWork.top - v20;
      if ( v6 < mi.rcWork.right - mi.rcWork.left )
        v14 = v6;
      a3->cx = v14;
      if ( SHIDWORD(v17) < v15 )
        v15 = HIDWORD(v17);
      a3->cy = v15;
      v12 = 0;
      goto LABEL_15;
    }
    v13 = 1774LL;
  }
  else
  {
    v13 = 1771LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return v12;
}
