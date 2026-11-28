/*
 * XREFs of ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x180030C20
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TBCRegisterObjectParam @ 0x180030AF0 (TBCRegisterObjectParam.c)
 * Callees:
 *     ??_GCThreadBindCtxLifetime@@AEAAPEAXI@Z @ 0x180030C4C (--_GCThreadBindCtxLifetime@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CThreadBindCtxLifetime::Release(CThreadBindCtxLifetime *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
    CThreadBindCtxLifetime::`scalar deleting destructor'(this, a2);
  return v2;
}
