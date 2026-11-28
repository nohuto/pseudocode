/*
 * XREFs of ?InvokeAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x18001A060
 * Callers:
 *     ?OnAnimationFinished@MultitaskingViewInvocationAnimationCoordinator@@MEAAXXZ @ 0x180010300 (-OnAnimationFinished@MultitaskingViewInvocationAnimationCoordinator@@MEAAXXZ.c)
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAllUpViewHost::InvokeAnimationFinished(CAllUpViewHost *this, struct IUnknown *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi

  v3 = *((_QWORD *)this + 16);
  v4 = v3 + 32LL * *((_QWORD *)this + 17);
  while ( v3 != v4 )
  {
    if ( (unsigned int)SHIsSameObject(a2, *(struct IUnknown **)(v3 + 24)) )
    {
      Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(v3 + 24);
      return;
    }
    v3 += 32LL;
  }
}
