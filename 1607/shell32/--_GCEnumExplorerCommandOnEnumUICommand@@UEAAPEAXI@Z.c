/*
 * XREFs of ??_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z @ 0x18002C640
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ @ 0x18002C518 (--1-$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CEnumExplorerCommandOnEnumUICommand *__fastcall CEnumExplorerCommandOnEnumUICommand::`scalar deleting destructor'(
        CEnumExplorerCommandOnEnumUICommand *this,
        char a2)
{
  ATL::CComPtr<IEnumUICommand>::~CComPtr<IEnumUICommand>((__int64 *)this + 2);
  *(_QWORD *)this = &CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
