/*
 * XREFs of ?Release@CThreadBindCtx@@UEAAKXZ @ 0x180030D00
 * Callers:
 *     _TBCGetBindCtx @ 0x1800303A0 (_TBCGetBindCtx.c)
 *     TBCRegisterObjectParam @ 0x180030AF0 (TBCRegisterObjectParam.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CThreadBindCtx::Release(CThreadBindCtx *this)
{
  unsigned __int32 v2; // edi
  DWORD *v3; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    if ( this )
    {
      *(_QWORD *)this = &CThreadBindCtx::`vftable';
      SafeRelease<IBindCtx>((CThreadBindCtx **)this + 2);
      CZeroInitNew::operator delete(this);
    }
    v3 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    TlsSetValue(*v3, 0LL);
  }
  return v2;
}
