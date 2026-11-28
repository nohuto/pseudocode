/*
 * XREFs of ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x180375D54
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803761FC (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x1803714B0 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x180371800 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x180372490 (-GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180373E50 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z @ 0x1803749FC (-IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180374F90 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180375630 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::_AddLegacyHandlerToList(
        CAutoplayContentHandler *this,
        struct CAutoplayHandlerList *a2,
        unsigned int a3,
        const struct _FILETIME *a4)
{
  int Command; // edi
  CAutoplayHandler *v9; // rax
  CAutoplayHandler *v10; // rbx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-40h] BYREF

  Command = -2147024809;
  if ( (a3 & 6) != 0 )
  {
    v9 = (CAutoplayHandler *)DirectUI::HAllocAndZero((DirectUI *)0xD8);
    v10 = v9 ? CAutoplayHandler::CAutoplayHandler(v9) : 0LL;
    if ( v10 )
    {
      Command = CAutoplayHandler::InitializeLegacy((char **)v10, a3);
      if ( Command >= 0 )
      {
        Command = CAutoplayHandler::GetCommand(v10, (char **)&pv);
        if ( Command >= 0 )
        {
          Command = CAutoplayHandlerList::IsDuplicateCommand(a2, (const unsigned __int16 *)pv, (int *)&FileTime1);
          if ( !FileTime1.dwLowDateTime )
          {
            Command = CAutoplayHandler::SetDevicePath((LPVOID *)v10, (const unsigned __int16 *)this + 10);
            if ( Command >= 0 )
            {
              FileTime1 = (FILETIME)*((_QWORD *)v10 + 20);
              Command = 0;
              if ( CompareFileTime(&FileTime1, a4) >= 0 )
                CAutoplayHandlerList::Add(a2, v10);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      CAutoplayHandler::Release(v10);
    }
  }
  return (unsigned int)Command;
}
