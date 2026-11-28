/*
 * XREFs of ?_ProfferToBrowser@CInfoBarHostModuleInner@@AEAAXH@Z @ 0x1800685AC
 * Callers:
 *     ?SetSite@CInfoBarHostModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800683F0 (-SetSite@CInfoBarHostModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CInfoBarHostModuleInner::_ProfferToBrowser(CInfoBarHostModuleInner *this, int a2)
{
  void *v4; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_d3b1caf5_ec4f_4b2e_bcb0_60d715c93cb2,
         &ppvOut) >= 0 )
  {
    if ( a2 )
    {
      if ( !*((_DWORD *)this + 60) )
      {
        v4 = ppvOut;
        *((_DWORD *)this + 60) = 1;
        IUnknown_ProfferService(
          v4,
          &IID_IInfoBarHost,
          ((unsigned __int64)this + 232) & -(__int64)(this != 0LL),
          (char *)this + 244);
      }
    }
    else if ( *((_DWORD *)this + 60) )
    {
      if ( *((_DWORD *)this + 61) )
        IUnknown_ProfferService(ppvOut, &IID_IInfoBarHost, 0LL, (char *)this + 244);
      *((_DWORD *)this + 60) = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
