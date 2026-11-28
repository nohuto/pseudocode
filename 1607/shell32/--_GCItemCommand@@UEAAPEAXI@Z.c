/*
 * XREFs of ??_GCItemCommand@@UEAAPEAXI@Z @ 0x18049C410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1CItemCommandBase@@MEAA@XZ @ 0x18049BF34 (--1CItemCommandBase@@MEAA@XZ.c)
 */

CItemCommand *__fastcall CItemCommand::`scalar deleting destructor'(CItemCommand *this, char a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rcx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 31);
  v5 = *((_QWORD *)this + 30);
  if ( v5 )
  {
    *((_QWORD *)this + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CItemCommandBase::~CItemCommandBase(this, v4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
