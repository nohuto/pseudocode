/*
 * XREFs of ??_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z @ 0x18013C900
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ @ 0x18013A788 (--1-$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ.c)
 */

CEnumExplorerCommandOnEnumUICommand *__fastcall CEnumExplorerCommandOnEnumUICommand::`scalar deleting destructor'(
        CEnumExplorerCommandOnEnumUICommand *this,
        char a2)
{
  ATL::CComPtr<IEnumUICommand>::~CComPtr<IEnumUICommand>((_QWORD *)this + 2);
  *(_QWORD *)this = &CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
