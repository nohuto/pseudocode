/*
 * XREFs of ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x1802E5230
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x1802E5480 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1802E52DC (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 */

__int64 __fastcall CFilterControl::_InsertFilter(CFilterControl *this, unsigned int a2, const unsigned __int16 *a3)
{
  unsigned int inserted; // esi
  const unsigned __int16 *v6; // r9
  struct IFilterWorkerItem *v8; // [rsp+20h] [rbp-28h] BYREF

  inserted = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, struct IFilterWorkerItem **))(**((_QWORD **)this + 17) + 32LL))(
         *((_QWORD *)this + 17),
         a2,
         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
         &v8) >= 0 )
  {
    inserted = CFilterControl::_InsertFilterWorkerItem(this, a2, v8, v6);
    (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return inserted;
}
