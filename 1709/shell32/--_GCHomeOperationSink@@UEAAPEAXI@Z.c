/*
 * XREFs of ??_GCHomeOperationSink@@UEAAPEAXI@Z @ 0x1800A9490
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileOperationProgressSink@@UIFileOperationProgressSinkPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007AF70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileOperationPr.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHomeOperationSink@@UEAA@XZ @ 0x1800A94C0 (--1CHomeOperationSink@@UEAA@XZ.c)
 */

CHomeOperationSink *__fastcall CHomeOperationSink::`scalar deleting destructor'(CHomeOperationSink *this, char a2)
{
  CHomeOperationSink::~CHomeOperationSink(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
