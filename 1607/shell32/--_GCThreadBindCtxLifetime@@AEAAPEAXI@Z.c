/*
 * XREFs of ??_GCThreadBindCtxLifetime@@AEAAPEAXI@Z @ 0x180030C4C
 * Callers:
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x180030C20 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?RevokeObjectParam@CThreadBindCtx@@UEAAJPEAG@Z @ 0x180030D60 (-RevokeObjectParam@CThreadBindCtx@@UEAAJPEAG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CThreadBindCtxLifetime *__fastcall CThreadBindCtxLifetime::`scalar deleting destructor'(CThreadBindCtxLifetime *this)
{
  CThreadBindCtx *v2; // rcx
  unsigned __int16 *v3; // rdx
  __int64 (__fastcall *v4)(CThreadBindCtx *__hidden, unsigned __int16 *); // rax

  *(_QWORD *)this = &CThreadBindCtxLifetime::`vftable';
  v2 = (CThreadBindCtx *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    v3 = (unsigned __int16 *)*((_QWORD *)this + 3);
    v4 = *(__int64 (__fastcall **)(CThreadBindCtx *__hidden, unsigned __int16 *))(*(_QWORD *)v2 + 96LL);
    if ( v4 == CThreadBindCtx::RevokeObjectParam )
      CThreadBindCtx::RevokeObjectParam(v2, v3);
    else
      v4(v2, v3);
  }
  CoTaskMemFree(*((LPVOID *)this + 3));
  SafeRelease<IBindCtx>((char *)this + 16);
  CZeroInitNew::operator delete(this);
  return this;
}
