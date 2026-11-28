/*
 * XREFs of ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18007A990
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800735FC (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x18007A9E0 (-SetWindowPosition@SttExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall SttExperienceManager::WorkAreaChanged(
        SttExperienceManager *this,
        unsigned int __formal,
        const tagRECT *a3)
{
  _RTL_CRITICAL_SECTION *p_m_viewDispatcher; // rdi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_viewDispatcher = (_RTL_CRITICAL_SECTION *)&this->m_viewDispatcher;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_viewDispatcher);
  v5 = SttExperienceManager::SetWindowPosition((SttExperienceManager *)((char *)this - 96));
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x318u,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v5);
  else
    v6 = 0;
  if ( p_m_viewDispatcher )
    LeaveCriticalSection(p_m_viewDispatcher);
  return v6;
}
