/*
 * XREFs of ?SetSelection@CImmersiveOpenBase@@UEAAJPEAUIShellItemArray@@@Z @ 0x18015C190
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenBase::SetSelection(CImmersiveOpenBase *this, struct IShellItemArray *a2)
{
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 1, (__int64)a2);
  return 0LL;
}
