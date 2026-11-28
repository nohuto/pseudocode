/*
 * XREFs of dllmain_dispatch @ 0x180051028
 * Callers:
 *     _DllMainCRTStartup @ 0x18005115C (_DllMainCRTStartup.c)
 * Callees:
 *     __scrt_dllmain_exception_filter @ 0x1800509C4 (__scrt_dllmain_exception_filter.c)
 *     dllmain_crt_dispatch @ 0x180050E20 (dllmain_crt_dispatch.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     DllMain @ 0x180081FB0 (DllMain.c)
 */

__int64 __fastcall dllmain_dispatch(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *hinstDLL,
        DWORD fdwReason,
        LPVOID lpvReserved)
{
  unsigned int v6; // ebx
  BOOL v7; // eax

  if ( fdwReason - 1 > 1
    || (!pRawDllMain || (v6 = _guard_dispatch_icall_fptr()) != 0)
    && (v6 = dllmain_crt_dispatch(hinstDLL, fdwReason, (__int64)lpvReserved)) != 0 )
  {
    v7 = DllMain((HINSTANCE)hinstDLL, fdwReason, lpvReserved);
    v6 = v7;
    if ( fdwReason == 1 && !v7 )
    {
      DllMain((HINSTANCE)hinstDLL, 0, lpvReserved);
      dllmain_crt_dispatch(hinstDLL, 0, (__int64)lpvReserved);
      if ( pRawDllMain )
        _guard_dispatch_icall_fptr();
    }
    if ( !fdwReason || fdwReason == 3 )
    {
      v6 = dllmain_crt_dispatch(hinstDLL, fdwReason, (__int64)lpvReserved);
      if ( v6 )
      {
        if ( pRawDllMain )
          return (unsigned int)_guard_dispatch_icall_fptr();
        else
          return 1;
      }
    }
  }
  return v6;
}
