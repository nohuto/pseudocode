/*
 * XREFs of ?SetSelection@CAppsFolderVerbExecute@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803EBCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CAppsFolderVerbExecute::SetSelection(CAppsFolderVerbExecute *this, struct IShellItemArray *a2)
{
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 2, (__int64)a2);
  return 0LL;
}
