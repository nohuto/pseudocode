/*
 * XREFs of ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x1802FF440
 * Callers:
 *     CreateDisplayNameRemapTransferSource @ 0x1802FFA28 (CreateDisplayNameRemapTransferSource.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::Release(CDisplayNameRemapTransferSource *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CDisplayNameRemapTransferSource::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
    SafeRelease<IViewSettings>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
