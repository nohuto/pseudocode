/*
 * XREFs of ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x18044A1EC
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447F80 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x18044A300 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     GetCachedIniForFolder @ 0x180058060 (GetCachedIniForFolder.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x18044B67C (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 */

__int64 __fastcall CFSDropTarget::_EffectFromFolder(CFSDropTarget *this)
{
  void *v3; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-40h] BYREF

  if ( *((_DWORD *)this + 22) == -1 )
  {
    *((_DWORD *)this + 22) = 0;
    if ( !(unsigned int)CFSDropTarget::_IsSlowTarget(this)
      && (int)GetCachedIniForFolder(*((IUnknown **)this + 5), 0LL, 0LL, &v3) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( (*(int (__fastcall **)(void *, const char *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)v3 + 40LL))(
             v3,
             L".ShellClassInfo",
             L"DefaultDropEffect",
             0LL,
             19,
             &pvar) >= 0 )
      {
        *((_DWORD *)this + 22) = pvar.lVal;
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return *((unsigned int *)this + 22);
}
