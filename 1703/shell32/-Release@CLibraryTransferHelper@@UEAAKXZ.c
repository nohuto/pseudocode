/*
 * XREFs of ?Release@CLibraryTransferHelper@@UEAAKXZ @ 0x1803F57B0
 * Callers:
 *     ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F67D4 (-s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryTransferHelper::Release(CLibraryTransferHelper *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLibraryTransferHelper::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
