/*
 * XREFs of ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1803C9A0C
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803C77E4 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x1803C86C0 (-_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z.c)
 *     ?_OnNotify@CViewSlider@@AEAA_JPEAUtagNMHDR@@@Z @ 0x1803C9254 (-_OnNotify@CViewSlider@@AEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnPageKey@CViewSlider@@AEAA_JH@Z @ 0x1803C974C (-_OnPageKey@CViewSlider@@AEAA_JH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?EquivViewModes@@YAHII@Z @ 0x1803C6E28 (-EquivViewModes@@YAHII@Z.c)
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1803C7C1C (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x18044F918 (-IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z.c)
 */

__int64 __fastcall CViewSlider::_UpdatePosition(CViewSlider *this, int a2, int a3, int *a4)
{
  _DWORD *v4; // r12
  int *v6; // r13
  __int64 v9; // r15
  int v10; // ebp
  int v11; // edi
  __int64 v12; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-58h] BYREF
  int v15; // [rsp+24h] [rbp-54h] BYREF

  v4 = (_DWORD *)((char *)this + 208);
  v6 = (int *)((char *)this + 244);
  v9 = 0LL;
  v10 = 0;
  v11 = 160 - ViewModeFromSliderPos(160 - a2, (enum FOLDERVIEWMODE *)this + 61, (int *)this + 52, a3);
  if ( v11 != a2 )
  {
    v9 = 1LL;
    SendMessageW(*((HWND *)this + 7), 0x405u, 1uLL, v11);
  }
  v12 = *((_QWORD *)this + 2);
  v15 = -1;
  SecuritySet = 1;
  (*(void (__fastcall **)(__int64, BOOL *, int *))(*(_QWORD *)v12 + 288LL))(v12, &SecuritySet, &v15);
  IUnknown_SetViewSQMInfo(*((struct IUnknown **)this + 2), 6u);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 280LL))(
    *((_QWORD *)this + 2),
    (unsigned int)*v6,
    (unsigned int)*v4);
  if ( !(unsigned int)EquivViewModes(SecuritySet, *v6) || v15 != *v4 )
  {
    *((_DWORD *)this + 51) = 1;
    v10 = 1;
  }
  if ( a4 )
    *a4 = v10;
  return v9;
}
