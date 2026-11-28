/*
 * XREFs of ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x1802E0138
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1802E0A6C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x1802DBB74 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x1802DBEB0 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1802DE150 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1802DF870 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1802DFEE0 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::_AddAutorunHandlerToList(
        CAutoplayContentHandler *this,
        struct CAutoplayHandlerList *a2,
        const struct _FILETIME *a3)
{
  int v6; // edi
  CAutoplayHandler *v7; // rax
  CAutoplayHandler *v8; // rbx
  FILETIME FileTime1; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147024882;
  v7 = (CAutoplayHandler *)DirectUI::HAllocAndZero((DirectUI *)0xD8);
  if ( v7 )
    v8 = CAutoplayHandler::CAutoplayHandler(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = CAutoplayHandler::InitializeAutorun((char **)v8, (const unsigned __int16 *)this + 10, *((_DWORD *)this + 4));
    if ( v6 >= 0 )
    {
      v6 = CAutoplayHandler::SetDevicePath((LPVOID *)v8, (const unsigned __int16 *)this + 10);
      if ( v6 >= 0 )
      {
        FileTime1 = (FILETIME)*((_QWORD *)v8 + 20);
        v6 = 0;
        if ( CompareFileTime(&FileTime1, a3) >= 0 )
          CAutoplayHandlerList::Add(a2, v8);
      }
    }
    CAutoplayHandler::Release(v8);
  }
  return (unsigned int)v6;
}
