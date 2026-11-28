/*
 * XREFs of ?OnDestroy@CThumbnailControlHost@@MEAAXXZ @ 0x180115CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPrivateIconSparseCallback@@UEAAKXZ @ 0x1800030B0 (-Release@CPrivateIconSparseCallback@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CThumbnailControlHost::OnDestroy(CThumbnailControlHost *this)
{
  __int64 v1; // rax
  CPrivateIconSparseCallback *v3; // rcx
  __int64 v4; // rcx

  v1 = *((_QWORD *)this + 25);
  if ( v1 )
    *(_QWORD *)(v1 + 16) = 0LL;
  v3 = (CPrivateIconSparseCallback *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v3 )
    CPrivateIconSparseCallback::Release(v3);
  v4 = *((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  DirectUI::Element::OnDestroy(this);
}
