/*
 * XREFs of ?Release@CExplorerCommandOnUICommand@@UEAAKXZ @ 0x180371280
 * Callers:
 *     ?Release@CExplorerCommandOnUICommand@@W7EAAKXZ @ 0x18017B420 (-Release@CExplorerCommandOnUICommand@@W7EAAKXZ.c)
 *     ?Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ @ 0x18017B430 (-Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18037086C (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::Release(CExplorerCommandOnUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
