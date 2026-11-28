/*
 * XREFs of ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x18042F7EC
 * Callers:
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x180140B50 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x180140DE0 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 * Callees:
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013CDDC (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?_GetIdealChildLocation@CScrollViewerHost@@AEAA?AUCRect@Geometry@@XZ @ 0x180140D60 (-_GetIdealChildLocation@CScrollViewerHost@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewerHost::_LayoutWithScrollButtons(CScrollViewerHost *this)
{
  __int64 v2; // rcx
  LONG v3; // eax
  int v4; // r11d
  int v5; // edx
  int v6; // eax
  int v7; // ecx
  int v8; // r11d
  int v9; // eax
  int left; // eax
  int v11; // edx
  LONG v12; // edx
  LONG right; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  LONG v17; // eax
  LONG v18; // ecx
  LONG v19; // eax
  LONG v20; // ecx
  LONG v21; // ecx
  LONG v22; // ecx
  __int64 v23; // [rsp+20h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-38h] BYREF
  int v25; // [rsp+38h] [rbp-28h] BYREF
  int v26; // [rsp+40h] [rbp-20h]
  LONG v27; // [rsp+44h] [rbp-1Ch]
  _DWORD v28[3]; // [rsp+48h] [rbp-18h] BYREF
  int v29; // [rsp+54h] [rbp-Ch]

  v2 = *((_QWORD *)this + 56);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 136LL))(v2);
    if ( (*((_BYTE *)this + 384) & 2) != 0 )
    {
      v3 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
      rc.right = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
      rc.bottom = v3;
      *(_QWORD *)&rc.left = 0LL;
      CScrollViewerHost::_GetIdealChildLocation(this, &v25);
      v5 = *((_DWORD *)this + 64);
      v6 = v25;
      v7 = v5 + *((_DWORD *)this + 59);
      v23 = 0LL;
      if ( v25 <= v7 )
        v6 = v7;
      v8 = v4 - v5 - *((_DWORD *)this + 60);
      v25 = v6;
      v9 = v26;
      if ( v26 >= v8 )
        v9 = v8;
      v26 = v9;
      Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>((_QWORD *)this + 55, (__int64)&v23);
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 104LL))(v23, &v25);
      (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 55) + 88LL))(*((_QWORD *)this + 55), v28);
      left = rc.left;
      v11 = *((_DWORD *)this + 64);
      if ( rc.left <= v28[0] - v11 - *((_DWORD *)this + 59) )
        left = v28[0] - v11 - *((_DWORD *)this + 59);
      v12 = *((_DWORD *)this + 60) + v28[2] + v11;
      rc.left = left;
      right = rc.right;
      if ( rc.right >= v12 )
        right = v12;
      rc.right = right;
    }
    else
    {
      v14 = *((_DWORD *)this + 64);
      v15 = *((_DWORD *)this + 63);
      rc.left = 0;
      v16 = v15 + 2 * v14;
      v17 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
      rc.bottom = *((_DWORD *)this + 15) - *((_DWORD *)this + 13) - *((_DWORD *)this + 62);
      v18 = rc.bottom - *((_DWORD *)this + 65);
      rc.right = v17;
      rc.top = v18;
      InflateRect(&rc, (v17 - v16) / -2, 0);
      CScrollViewerHost::_GetIdealChildLocation(this, &v25);
      v19 = v27;
      v20 = rc.top - *((_DWORD *)this + 61);
      v23 = 0LL;
      if ( v27 >= v20 )
        v19 = v20;
      v27 = v19;
      Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>((_QWORD *)this + 55, (__int64)&v23);
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 104LL))(v23, &v25);
      (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 55) + 88LL))(*((_QWORD *)this + 55), v28);
      v21 = *((_DWORD *)this + 61);
      if ( rc.top - v29 > v21 )
      {
        v22 = v29 + v21 - rc.top;
        rc.bottom += v22;
        rc.top += v22;
      }
    }
    (*(void (__fastcall **)(_QWORD, tagRECT *))(**((_QWORD **)this + 56) + 104LL))(*((_QWORD *)this + 56), &rc);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v23);
  }
}
