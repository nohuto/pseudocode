/*
 * XREFs of ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x180286574
 * Callers:
 *     ?AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x180286994 (-AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802870B4 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveSink@CEventSinkContainer@@QEAAJK@Z @ 0x180287310 (-RemoveSink@CEventSinkContainer@@QEAAJK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CEventSinkContainer::EVENT_SINK_ENTRY *__fastcall CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
        CEventSinkContainer::EVENT_SINK_ENTRY *this,
        const struct CEventSinkContainer::EVENT_SINK_ENTRY *a2)
{
  _QWORD *v3; // rcx

  *(_DWORD *)this = *(_DWORD *)a2;
  v3 = (_QWORD *)((char *)this + 8);
  *v3 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  return this;
}
