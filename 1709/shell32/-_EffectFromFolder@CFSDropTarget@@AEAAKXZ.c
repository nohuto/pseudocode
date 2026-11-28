/*
 * XREFs of ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1803BB4CC
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B9460 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1803BB5A0 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     GetCachedIniForFolder @ 0x1801EA988 (GetCachedIniForFolder.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1803BC108 (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 */

__int64 __fastcall CFSDropTarget::_EffectFromFolder(CFSDropTarget *this)
{
  void *ppv; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 22) == -1 )
  {
    *((_DWORD *)this + 22) = 0;
    if ( !(unsigned int)CFSDropTarget::_IsSlowTarget(this)
      && (int)GetCachedIniForFolder(*((IUnknown **)this + 5), 0LL, 0LL, &ppv) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( (*(int (__fastcall **)(void *, const wchar_t *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             L".ShellClassInfo",
             L"DefaultDropEffect",
             0LL,
             19,
             &pvar) >= 0 )
      {
        *((_DWORD *)this + 22) = pvar.lVal;
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return *((unsigned int *)this + 22);
}
