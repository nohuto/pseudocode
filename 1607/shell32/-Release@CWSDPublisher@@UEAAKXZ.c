/*
 * XREFs of ?Release@CWSDPublisher@@UEAAKXZ @ 0x1803B48D0
 * Callers:
 *     ?Release@CWSDPublisher@@W7EAAKXZ @ 0x1801B8CA0 (-Release@CWSDPublisher@@W7EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WBA@EAAKXZ @ 0x1801B8CB0 (-Release@CWSDPublisher@@WBA@EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WBI@EAAKXZ @ 0x1801B8CC0 (-Release@CWSDPublisher@@WBI@EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WCA@EAAKXZ @ 0x1801B8CD0 (-Release@CWSDPublisher@@WCA@EAAKXZ.c)
 *     CWSDPublisher_CreateInstance @ 0x1803B9B20 (CWSDPublisher_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWSDPublisher@@AEAA@XZ @ 0x1803B01BC (--1CWSDPublisher@@AEAA@XZ.c)
 */

__int64 __fastcall CWSDPublisher::Release(CWSDPublisher *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CWSDPublisher::~CWSDPublisher(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
