/*
 * XREFs of ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180142780
 * Callers:
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180143A40 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x180142980 (-GetCoordinateMapping@CScrollViewer@@UEAA-AVElementMapping@@XZ.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x180142C00 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x180144500 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetVerticalSegment@CRect@Geometry@@QEBA?AUCSegment1D@2@XZ @ 0x1801446B0 (-GetVerticalSegment@CRect@Geometry@@QEBA-AUCSegment1D@2@XZ.c)
 *     ?GetVisibleBounds@IMultitaskingViewElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1801446F0 (-GetVisibleBounds@IMultitaskingViewElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::ScrollIntoView(CScrollViewer *this, struct IMultitaskingViewElement *a2)
{
  __int64 (*v4)(void); // rax
  char IsHorizontal; // al
  __int64 (__fastcall *v6)(__m128i *, char *); // r14
  __int64 (__fastcall *v7)(struct IMultitaskingViewElement *, _DWORD *); // rax
  __int64 VisibleBounds; // rax
  char *v9; // rdi
  __m128i *v10; // rbx
  __int64 (__fastcall *v11)(char *, _DWORD *); // rax
  char *v12; // rcx
  int *CoordinateMapping; // rax
  __m128i v14; // xmm0
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  __int64 *VerticalSegment; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(__int64, _BYTE *); // rax
  __int64 VisibleRect; // rax
  __m128i *v23; // rcx
  int v24; // eax
  __m128i v25; // xmm0
  _QWORD *v26; // rax
  _DWORD *v27; // r8
  __int64 v28; // rax
  int v29; // edx
  _DWORD v30[2]; // [rsp+20h] [rbp-50h] BYREF
  char v31[8]; // [rsp+28h] [rbp-48h] BYREF
  __m128i v32; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v33[4]; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v34[16]; // [rsp+50h] [rbp-20h] BYREF

  v4 = *(__int64 (**)(void))(*(_QWORD *)this + 96LL);
  if ( (char *)v4 == (char *)CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal(this);
  else
    IsHorizontal = v4();
  v6 = (__int64 (__fastcall *)(__m128i *, char *))Geometry::CRect::GetVerticalSegment;
  if ( IsHorizontal )
    v6 = (__int64 (__fastcall *)(__m128i *, char *))&Geometry::CRect::GetHorizontalSegment;
  v7 = *(__int64 (__fastcall **)(struct IMultitaskingViewElement *, _DWORD *))(*(_QWORD *)a2 + 96LL);
  if ( (char *)v7 == (char *)IMultitaskingViewElement::GetVisibleBounds )
    VisibleBounds = IMultitaskingViewElement::GetVisibleBounds(a2, v33);
  else
    VisibleBounds = v7(a2, v33);
  v9 = (char *)this - 200;
  v10 = (__m128i *)VisibleBounds;
  v11 = *(__int64 (__fastcall **)(char *, _DWORD *))(*((_QWORD *)this - 25) + 120LL);
  v12 = (char *)this - 200;
  if ( (char *)v11 == (char *)CScrollViewer::GetCoordinateMapping )
    CoordinateMapping = (int *)CScrollViewer::GetCoordinateMapping(v12, v30);
  else
    CoordinateMapping = (int *)v11(v12, v30);
  v32 = *v10;
  v14 = v32;
  v15 = *CoordinateMapping;
  v16 = -CoordinateMapping[1];
  v32.m128i_i32[3] -= CoordinateMapping[1];
  v17 = -v15;
  v32.m128i_i32[2] += v17;
  v32.m128i_i32[1] += v16;
  v32.m128i_i32[0] = v17 + _mm_cvtsi128_si32(v14);
  if ( (char *)v6 == (char *)Geometry::CRect::GetVerticalSegment )
    VerticalSegment = (__int64 *)Geometry::CRect::GetVerticalSegment(&v32, v31);
  else
    VerticalSegment = (__int64 *)v6(&v32, v31);
  v19 = *VerticalSegment;
  v20 = *((_QWORD *)v9 + 30);
  v32.m128i_i64[0] = *VerticalSegment;
  v21 = *(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 32LL);
  if ( (char *)v21 == (char *)CSwitchItemGrid::GetVisibleRect )
    VisibleRect = CSwitchItemGrid::GetVisibleRect(v20, v34);
  else
    VisibleRect = v21(v20, v34);
  v23 = (__m128i *)VisibleRect;
  v24 = -*((_DWORD *)v9 + 13);
  v30[0] = -*((_DWORD *)v9 + 12);
  v30[1] = v24;
  v25 = *v23;
  v33[2] = v23->m128i_i64[1] - v30[0];
  v33[3] = v25.m128i_i32[3] - v24;
  v33[1] = v25.m128i_i32[1] - v24;
  v33[0] = _mm_cvtsi128_si32(v25) - v30[0];
  if ( (char *)v6 == (char *)Geometry::CRect::GetVerticalSegment )
    v26 = (_QWORD *)Geometry::CRect::GetVerticalSegment(v33, v31);
  else
    v26 = (_QWORD *)v6((__m128i *)v33, v31);
  v27 = v26;
  if ( (int)v19 < *(_DWORD *)v26 || v32.m128i_i32[1] > (int)HIDWORD(*v26) )
  {
    v28 = HIDWORD(*v26);
    if ( v32.m128i_i32[1] <= (int)v28 )
    {
      if ( (int)v19 >= *v27 )
        return;
      v29 = *v27 + *((_DWORD *)this + 12) - v19;
    }
    else
    {
      v29 = v28 + *((_DWORD *)this + 12) - v32.m128i_i32[1];
    }
    CScrollViewer::_ApplyScroll((CScrollViewer *)((char *)this - 200), v29, 0);
  }
}
