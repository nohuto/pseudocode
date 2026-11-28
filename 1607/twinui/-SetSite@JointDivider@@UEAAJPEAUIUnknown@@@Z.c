/*
 * XREFs of ?SetSite@JointDivider@@UEAAJPEAUIUnknown@@@Z @ 0x180067A80
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall JointDivider::SetSite(HWND *this, struct IUnknown *a2)
{
  if ( !a2 && this[1] )
  {
    DestroyWindow(this[5]);
    this[5] = 0LL;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 1, a2);
  return 0LL;
}
