/*
 * XREFs of ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x1804A84D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x18044DB50 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x18044DD30 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A9AE0 (-_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1804A9C3C (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 *     ?_GetProgIDActionAttributes@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1804A9E3C (-_GetProgIDActionAttributes@CFTAssocInfo@@IEAAJPEAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A9FEC (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1804AA2E0 (-_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::GetDWORD(CFTAssocInfo *this, int a2, unsigned int *a3)
{
  int v3; // eax
  int v4; // esi
  unsigned int v6; // edi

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
