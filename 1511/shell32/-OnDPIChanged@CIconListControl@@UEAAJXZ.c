/*
 * XREFs of ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1803297C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18003DFB4 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x18003E470 (-DestroyImagelists@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18003E4B0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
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
