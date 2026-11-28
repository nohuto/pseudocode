/*
 * XREFs of ??_GCHomeOperationSink@@UEAAPEAXI@Z @ 0x180051D50
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E4C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileOperationProgressSink@@U-$InterfaceList@UIFileOpe.c)
 * Callees:
 *     ??1CHomeOperationSink@@UEAA@XZ @ 0x180051D90 (--1CHomeOperationSink@@UEAA@XZ.c)
 */

CHomeOperationSink *__fastcall CHomeOperationSink::`scalar deleting destructor'(CHomeOperationSink *this, char a2)
{
  HANDLE ProcessHeap; // rax

  CHomeOperationSink::~CHomeOperationSink(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
