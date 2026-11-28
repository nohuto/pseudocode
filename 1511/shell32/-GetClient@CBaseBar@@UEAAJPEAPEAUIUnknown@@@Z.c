/*
 * XREFs of ?GetClient@CBaseBar@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18054BD00
 * Callers:
 *     ?GetClient@CMenuDeskBar@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18053D5A0 (-GetClient@CMenuDeskBar@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBaseBar::GetClient(CBaseBar *this, struct IUnknown **a2)
{
  __int64 v3; // rsi

  *a2 = (struct IUnknown *)*((_QWORD *)this + 6);
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*((_QWORD *)this + 6));
  return *((_QWORD *)this + 6) == 0LL ? 0x80004005 : 0;
}
