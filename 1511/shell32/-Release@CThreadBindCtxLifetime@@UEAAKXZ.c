/*
 * XREFs of ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x1800B6720
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TBCRegisterObjectParam @ 0x1800B6618 (TBCRegisterObjectParam.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CThreadBindCtxLifetime@@AEAA@XZ @ 0x1800B6760 (--1CThreadBindCtxLifetime@@AEAA@XZ.c)
 */

__int64 __fastcall CThreadBindCtxLifetime::Release(CThreadBindCtxLifetime *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CThreadBindCtxLifetime::~CThreadBindCtxLifetime(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
