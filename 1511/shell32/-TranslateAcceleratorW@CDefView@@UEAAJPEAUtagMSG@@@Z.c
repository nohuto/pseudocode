/*
 * XREFs of ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x180085780
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x18012C120 (-TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1802B14C0 (-TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::TranslateAcceleratorW(CDefView *this, struct tagMSG *a2)
{
  __int64 v4; // r14
  UINT message; // eax
  char v6; // di
  HWND Focus; // rax
  __int64 result; // rax

  if ( (*((_BYTE *)this + 800) & 0x20) != 0
    || (v4 = *((_QWORD *)this + 127)) != 0
    && !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 56LL))(*((_QWORD *)this + 127)) )
  {
    if ( a2->message - 256 <= 2 )
    {
      TranslateMessage(a2);
      DispatchMessageW(a2);
      return 0LL;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    message = a2->message;
    if ( message == 256 || message - 258 <= 7 )
    {
      v6 = 1;
      *((_DWORD *)this + 357) = 5;
    }
    else
    {
      v6 = 0;
    }
    if ( !*((_DWORD *)this + 355)
      && *((_QWORD *)this + 80)
      && (Focus = GetFocus(), !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 80), Focus))
      && TranslateAcceleratorW(*((HWND *)this + 79), *((HACCEL *)this + 81), a2) )
    {
      result = 0LL;
    }
    else
    {
      result = IUnknown_TranslateAcceleratorIO(*((_QWORD *)this + 152), a2);
    }
    if ( v6 )
      *((_DWORD *)this + 357) = 0;
  }
  return result;
}
