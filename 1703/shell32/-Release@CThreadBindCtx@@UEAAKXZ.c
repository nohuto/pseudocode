/*
 * XREFs of ?Release@CThreadBindCtx@@UEAAKXZ @ 0x180097F00
 * Callers:
 *     _TBCGetBindCtx @ 0x180097A68 (_TBCGetBindCtx.c)
 *     TBCRegisterObjectParam @ 0x180097D00 (TBCRegisterObjectParam.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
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
