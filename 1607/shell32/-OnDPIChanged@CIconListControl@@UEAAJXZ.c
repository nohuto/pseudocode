/*
 * XREFs of ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180335800
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x18011F848 (-DestroyImagelists@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18011F9B8 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1802579F4 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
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
