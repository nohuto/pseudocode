/*
 * XREFs of ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800239B4
 * Callers:
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x180023A6C (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 *     ?HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180023B90 (-HitTest@CScrollViewer@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x180142B50 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 *     ?GetContentLocation@CScrollViewer@@UEAA?AUCRect@Geometry@@XZ @ 0x180437C90 (-GetContentLocation@CScrollViewer@@UEAA-AUCRect@Geometry@@XZ.c)
 * Callees:
 *     ?GetVisibleRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180024270 (-GetVisibleRect@CVirtualDesktopContainerElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x180144500 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewer::_GetVisibleRect(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, _BYTE *); // rax
  __int128 *VisibleRect; // rax
  int v7; // edx
  __int128 v8; // xmm0
  __int64 result; // rax
  int v10; // [rsp+24h] [rbp-24h]
  _BYTE v11[16]; // [rsp+28h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 240);
  v5 = *(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 32LL);
  if ( (char *)v5 == (char *)CVirtualDesktopContainerElement::GetVisibleRect )
  {
    VisibleRect = (__int128 *)CVirtualDesktopContainerElement::GetVisibleRect(v4, v11);
  }
  else if ( (char *)v5 == (char *)CSwitchItemGrid::GetVisibleRect )
  {
    VisibleRect = (__int128 *)CSwitchItemGrid::GetVisibleRect(v4, v11);
  }
  else
  {
    VisibleRect = (__int128 *)v5(v4, v11);
  }
  v7 = *(_DWORD *)(a1 + 48);
  v10 = -*(_DWORD *)(a1 + 52);
  v8 = *VisibleRect;
  result = a2;
  *(_OWORD *)a2 = v8;
  *(_DWORD *)a2 += v7;
  *(_DWORD *)(a2 + 12) -= v10;
  *(_DWORD *)(a2 + 8) += v7;
  *(_DWORD *)(a2 + 4) -= v10;
  return result;
}
