/*
 * XREFs of Markup_Create @ 0x180564EF0
 * Callers:
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x18032A7E8 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Markup_Create(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  LPWSTR v6; // rbx

  v6 = qword_180709D10;
  if ( qword_180709D10 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D10, (const CHAR *)0x18B);
    v6 = qword_180709D10;
  }
  if ( v6 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64))v6)(a1, a2, a3, a4, a5, a6);
  else
    return 2147500037LL;
}
