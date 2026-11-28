/*
 * XREFs of ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180540F60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x18011E7B0 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 */

__int64 __fastcall CISFBand::InvokeCommand(CISFBand *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVerb_low; // r8d
  int v5; // r8d
  unsigned int v6; // r14d

  lpVerb_low = -1;
  if ( !WORD1(a2->lpVerb) )
    lpVerb_low = LOWORD(a2->lpVerb);
  v5 = lpVerb_low - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return CSFToolbar::InvokeCommand(this, a2);
    v6 = 1;
  }
  else
  {
    v6 = 2;
  }
  if ( v6 != ((*((_DWORD *)this + 52) >> 27) & 3)
    && (*(unsigned int (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this - 20) + 328LL))(
         (char *)this - 160,
         v6,
         1LL) )
  {
    CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 264));
  }
  return CSFToolbar::InvokeCommand(this, a2);
}
