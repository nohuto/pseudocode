/*
 * XREFs of ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z @ 0x1802E09D0
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DD980 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DDA10 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 */

__int64 __fastcall _EnforceDefaultHandlerCannotAlsoBeNew(const unsigned __int16 *a1, struct IAutoplayHandlerList *a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, const unsigned __int16 *, unsigned int *))(*(_QWORD *)a2 + 40LL))(
         a2,
         a1,
         &v5) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_24e5e8b04a353af24e760fb3db965913_Traceguids);
    }
    return (*(unsigned int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v5);
  }
  return v3;
}
