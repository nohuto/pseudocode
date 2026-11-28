/*
 * XREFs of ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18049A858
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180498DB0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x180028320 (-Release@CToolBand@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetBottomMostSelected(CMBMsgFilter *this)
{
  __int64 v1; // rdx
  struct CMenuBand *result; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 67);
  result = 0LL;
  ppvOut = 0LL;
  if ( v1 )
  {
    IUnknown_QueryService(
      (IUnknown *)((v1 + 104) & -(__int64)(v1 != 0)),
      (const GUID *const)&SID_SMenuBandBottomSelected,
      &CLSID_MenuBand,
      &ppvOut);
    result = (struct CMenuBand *)ppvOut;
    if ( ppvOut )
    {
      CToolBand::Release((CToolBand *)ppvOut);
      return (struct CMenuBand *)ppvOut;
    }
  }
  return result;
}
