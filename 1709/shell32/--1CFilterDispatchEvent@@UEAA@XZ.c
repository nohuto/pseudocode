/*
 * XREFs of ??1CFilterDispatchEvent@@UEAA@XZ @ 0x1803BDB78
 * Callers:
 *     ??_ECFilterDispatchEvent@@UEAAPEAXI@Z @ 0x1803BDCE0 (--_ECFilterDispatchEvent@@UEAAPEAXI@Z.c)
 *     ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1803BE1D0 (-OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFilterDispatchEvent::~CFilterDispatchEvent(CFilterDispatchEvent *this)
{
  *(_QWORD *)this = &CFilterDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  SafeRelease<IShellFolder3>((__int64 *)this + 2);
}
