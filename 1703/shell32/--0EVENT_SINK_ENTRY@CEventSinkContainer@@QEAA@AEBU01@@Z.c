/*
 * XREFs of ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x18023B878
 * Callers:
 *     ?AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18023BC90 (-AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18023C3BC (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveSink@CEventSinkContainer@@QEAAJK@Z @ 0x18023C72C (-RemoveSink@CEventSinkContainer@@QEAAJK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CEventSinkContainer::EVENT_SINK_ENTRY *__fastcall CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
        CEventSinkContainer::EVENT_SINK_ENTRY *this,
        const struct CEventSinkContainer::EVENT_SINK_ENTRY *a2)
{
  __int64 *v3; // rcx

  *(_DWORD *)this = *(_DWORD *)a2;
  v3 = (__int64 *)((char *)this + 8);
  *v3 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  return this;
}
