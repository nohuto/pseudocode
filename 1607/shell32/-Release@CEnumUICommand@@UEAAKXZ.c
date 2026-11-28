/*
 * XREFs of ?Release@CEnumUICommand@@UEAAKXZ @ 0x180009470
 * Callers:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180019304 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?Release@CEnumUICommand@@W7EAAKXZ @ 0x1801B4250 (-Release@CEnumUICommand@@W7EAAKXZ.c)
 * Callees:
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x1800094B4 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CEnumUICommand::Release(CEnumUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CEnumUICommand::~CEnumUICommand(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
