/*
 * XREFs of ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1802935D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180030F00 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x1800311E0 (-DestroyImagelists@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180031390 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::OnDPIChanged(HIMAGELIST *this)
{
  HWND *v1; // rbx

  v1 = (HWND *)(this - 9);
  CIconListControl::DestroyImagelists(this - 9);
  CIconListControl::CalculateSize(v1);
  CIconListControl::LoadImagelists((CIconListControl *)v1);
  return CPropertyControlBase::OnDPIChanged((CPropertyControlBase *)this);
}
