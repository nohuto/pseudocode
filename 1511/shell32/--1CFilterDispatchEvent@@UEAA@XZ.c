/*
 * XREFs of ??1CFilterDispatchEvent@@UEAA@XZ @ 0x18044D1C4
 * Callers:
 *     ??_ECFilterDispatchEvent@@UEAAPEAXI@Z @ 0x18044D3A0 (--_ECFilterDispatchEvent@@UEAAPEAXI@Z.c)
 *     ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x18044DFC0 (-OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFilterDispatchEvent::~CFilterDispatchEvent(CFilterDispatchEvent *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CFilterDispatchEvent::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  SafeRelease<IShellFolder3>((__int64 *)this + 2);
}
