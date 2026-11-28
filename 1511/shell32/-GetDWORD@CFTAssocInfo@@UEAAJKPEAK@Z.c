/*
 * XREFs of ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x18049EB00
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x18042DC70 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x18042DEC0 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A023C (-_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1804A03C0 (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 *     ?_GetProgIDActionAttributes@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1804A05EC (-_GetProgIDActionAttributes@CFTAssocInfo@@IEAAJPEAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A07EC (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1804A0B20 (-_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::GetDWORD(CFTAssocInfo *this, int a2, unsigned int *a3)
{
  int v3; // eax
  int v4; // ebp
  unsigned int v6; // esi

  if ( *((_DWORD *)this + 274) == 1 )
  {
    if ( a2 == 1 )
      return (unsigned int)CFTAssocInfo::_GetAppIcon(this, 0, (int *)a3);
    return (unsigned int)-2147024809;
  }
  if ( *((_DWORD *)this + 274) != 2 )
    return (unsigned int)-2147024809;
  v3 = *((_DWORD *)this + 405);
  v4 = 0;
  if ( !v3 )
  {
    switch ( a2 )
    {
      case 4:
        v4 = 1;
        break;
      case 8:
        break;
      case 16:
        return (unsigned int)CFTAssocInfo::_GetProgIDEditFlags(this, a3);
      default:
        return (unsigned int)-2147024809;
    }
    return (unsigned int)CFTAssocInfo::_GetProgIDDocIcon(this, v4, (int *)a3);
  }
  v6 = -2147024809;
  if ( v3 == 4 && a2 == 32 )
    return (unsigned int)CFTAssocInfo::_GetProgIDActionAttributes(this, a3);
  return v6;
}
