/*
 * XREFs of ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800238FC
 * Callers:
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x180023A6C (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x180142B50 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 * Callees:
 *     ?GetTotalRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180024200 (-GetTotalRect@CVirtualDesktopContainerElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetTotalRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1801444E0 (-GetTotalRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewer::_GetTotalRect(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, _BYTE *); // rax
  __int128 *TotalRect; // rax
  int v7; // edx
  __int128 v8; // xmm0
  __int64 result; // rax
  int v10; // [rsp+24h] [rbp-24h]
  _BYTE v11[16]; // [rsp+28h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 240);
  v5 = *(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 40LL);
  if ( (char *)v5 == (char *)CVirtualDesktopContainerElement::GetTotalRect )
  {
    TotalRect = (__int128 *)CVirtualDesktopContainerElement::GetTotalRect(v4, v11);
  }
  else if ( (char *)v5 == (char *)CSwitchItemGrid::GetTotalRect )
  {
    TotalRect = (__int128 *)CSwitchItemGrid::GetTotalRect(v4, v11);
  }
  else
  {
    TotalRect = (__int128 *)v5(v4, v11);
  }
  v7 = *(_DWORD *)(a1 + 48);
  v10 = -*(_DWORD *)(a1 + 52);
  v8 = *TotalRect;
  result = a2;
  *(_OWORD *)a2 = v8;
  *(_DWORD *)a2 += v7;
  *(_DWORD *)(a2 + 12) -= v10;
  *(_DWORD *)(a2 + 8) += v7;
  *(_DWORD *)(a2 + 4) -= v10;
  return result;
}
