/*
 * XREFs of ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804160A8
 * Callers:
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180414D10 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18003D6D4 (SHFormatResMessageArgAlloc.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180415B94 (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x180415E24 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804166EC (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitMainUI(CConflictResolutionDlg *this)
{
  int inited; // esi
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // eax
  int v6; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  inited = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 46) + 24LL))(
             *((_QWORD *)this + 46),
             (char *)this + 336);
  if ( inited >= 0 )
  {
    inited = CConflictResolutionDlg::_InitItems((struct DirectUI::Element **)this);
    if ( inited >= 0 )
    {
      v3 = *((_QWORD *)this + 45);
      if ( (*(_BYTE *)(v3 + 8) & 1) != 0 )
      {
        if ( *(_DWORD *)(v3 + 24) && (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 17039LL, (__int64)&hMem) >= 0 )
        {
          DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 36), (const unsigned __int16 *)hMem);
          LocalFree(hMem);
        }
      }
      else
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 36), 0);
      }
      if ( (*(_BYTE *)(*((_QWORD *)this + 45) + 8LL) & 2) == 0 )
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 37), 0);
      v4 = *((_QWORD *)this + 45);
      if ( (*(_BYTE *)(v4 + 8) & 0x20) != 0 )
        *((_BYTE *)this + 341) = 1;
      if ( *(char *)(v4 + 8) < 0 )
        *((_BYTE *)this + 342) = 1;
      v5 = *(_DWORD *)(v4 + 12);
      if ( v5 > 0 )
      {
        if ( v5 <= 2 )
        {
          v6 = CConflictResolutionDlg::_InitFileConflictUI(this);
          goto LABEL_19;
        }
        if ( v5 == 3 )
        {
          v6 = CConflictResolutionDlg::_InitSyncConflictUI(this);
LABEL_19:
          inited = v6;
          goto LABEL_21;
        }
      }
      inited = -2147024809;
    }
  }
LABEL_21:
  DirectUI::CCBase::SetNotifyHandler(
    *((DirectUI::CCBase **)this + 40),
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CConflictResolutionDlg::s_HelpNotifyHandler,
    this);
  DirectUI::CCBase::SetNotifyHandler(
    *((DirectUI::CCBase **)this + 39),
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CConflictResolutionDlg::s_ResolveNotifyHandler,
    this);
  DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 33), 1);
  DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 33), 1);
  DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 33), 1);
  DirectUI::Element::SetAccRole(*((DirectUI::Element **)this + 33), 16);
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 33), 1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 168LL))(*((_QWORD *)this + 38));
  return (unsigned int)inited;
}
