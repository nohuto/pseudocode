/*
 * XREFs of ??_GCACLHistory@@IEAAPEAXI@Z @ 0x18013BA4C
 * Callers:
 *     ?Release@CACLHistory@@UEAAKXZ @ 0x18013B3F0 (-Release@CACLHistory@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CACLHistory *__fastcall CACLHistory::`scalar deleting destructor'(CACLHistory *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  struct _DSA *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &CACLHistory::`vftable';
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, CACLHistory::_FreeAlternateDataItem, 0LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 4) = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
