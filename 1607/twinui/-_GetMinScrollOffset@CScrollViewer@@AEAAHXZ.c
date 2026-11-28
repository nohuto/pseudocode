/*
 * XREFs of ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x180023A6C
 * Callers:
 *     ?GetScrollPercent@CScrollViewer@@UEAANXZ @ 0x180023B20 (-GetScrollPercent@CScrollViewer@@UEAANXZ.c)
 *     ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x180437D70 (-SetScrollPercent@CScrollViewer@@UEAAXN@Z.c)
 * Callees:
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800238FC (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800239B4 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x180142C00 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewer::_GetMinScrollOffset(CScrollViewer *this)
{
  CScrollViewer *v2; // rcx
  __int64 (*v3)(void); // rax
  char IsHorizontal; // al
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rax
  int v8; // ecx
  _DWORD *VisibleRect; // rax
  _DWORD *TotalRect; // rax
  _BYTE v12[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (CScrollViewer *)((char *)this + 200);
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 96LL);
  if ( (char *)v3 == (char *)CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal(v2);
  else
    IsHorizontal = v3();
  if ( IsHorizontal )
  {
    VisibleRect = (_DWORD *)CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v12);
    v6 = VisibleRect[2] - *VisibleRect;
    TotalRect = (_DWORD *)CScrollViewer::_GetTotalRect((__int64)this, (__int64)v13);
    v8 = *TotalRect - TotalRect[2];
  }
  else
  {
    v5 = CScrollViewer::_GetVisibleRect((__int64)this, (__int64)v13);
    v6 = *(_DWORD *)(v5 + 12) - *(_DWORD *)(v5 + 4);
    v7 = CScrollViewer::_GetTotalRect((__int64)this, (__int64)v12);
    v8 = *(_DWORD *)(v7 + 4) - *(_DWORD *)(v7 + 12);
  }
  return (unsigned int)(v6 + v8);
}
