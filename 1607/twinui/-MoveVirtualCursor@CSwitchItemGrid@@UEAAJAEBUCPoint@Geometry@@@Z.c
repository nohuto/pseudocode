/*
 * XREFs of ?MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x18042F270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIMultitaskingViewGridElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001452C (--$As@UIMultitaskingViewGridElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1801402A0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801415A8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?BoundToRect@CPoint@Geometry@@QEAAXAEBUtagRECT@@@Z @ 0x18042EBEC (-BoundToRect@CPoint@Geometry@@QEAAXAEBUtagRECT@@@Z.c)
 *     ?GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z @ 0x18042EE48 (-GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z.c)
 *     ?HitTestRow@GridLayout@@QEAA_NAEBUCPoint@Geometry@@PEA_K@Z @ 0x180436C1C (-HitTestRow@GridLayout@@QEAA_NAEBUCPoint@Geometry@@PEA_K@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::MoveVirtualCursor(CSwitchItemGrid *this, const struct Geometry::CPoint *a2)
{
  char *v5; // r14
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  struct tagRECT v11; // xmm0
  int v12; // r8d
  struct IMultitaskingViewElement *v13; // r8
  __int64 *v14; // rdi
  ElementHelpers *v15; // rbx
  __int64 v16; // rax
  int v17; // r12d
  __int64 *v18; // r13
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rcx
  __m128i v20; // xmm0
  int NearestEdgeToPointDistanceSquared; // eax
  int v22; // [rsp+20h] [rbp-60h] BYREF
  int v23; // [rsp+24h] [rbp-5Ch]
  struct tagRECT v24; // [rsp+28h] [rbp-58h] BYREF
  __m128i v25; // [rsp+38h] [rbp-48h] BYREF
  __int64 v26[2]; // [rsp+48h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+58h] [rbp-28h] BYREF
  char v28[16]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  if ( *((_QWORD *)this - 23) )
  {
    v5 = (char *)this - 200;
    (*(void (__fastcall **)(char *, int *))(*((_QWORD *)this - 25) + 120LL))((char *)this - 200, &v22);
    if ( !*((_BYTE *)this + 732) )
    {
      v6 = *((_QWORD *)this - 5);
      *((_BYTE *)this + 732) = 1;
      v7 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 88LL))(v6, v26);
      v8 = (v7[3] - v7[1]) / 2;
      v24.left = *v7 + (v7[2] - *v7) / 2;
      v24.top = v7[1] + v8;
      HIDWORD(v26[0]) = v24.top - v23;
      LODWORD(v26[0]) = v24.left - v22;
      *(_QWORD *)((char *)this + 724) = v26[0];
    }
    v9 = MulDiv(*(_DWORD *)a2, *((_DWORD *)this - 36) - *((_DWORD *)this - 38), *((_DWORD *)this + 160));
    v10 = MulDiv(*((_DWORD *)a2 + 1), *((_DWORD *)this - 35) - *((_DWORD *)this - 37), *((_DWORD *)this + 161));
    v11 = (struct tagRECT)*((_OWORD *)this + 37);
    *((_DWORD *)this + 181) += v9;
    *((_DWORD *)this + 182) += v10;
    v24 = v11;
    Geometry::CPoint::BoundToRect((LONG *)this + 181, &v24);
    GridLayout::HitTestRow(
      (CSwitchItemGrid *)((char *)this + 560),
      (CSwitchItemGrid *)((char *)this + 724),
      (unsigned __int64 *)&v24);
    v12 = *((_DWORD *)this + 141);
    rc = *(tagRECT *)(*((_QWORD *)this + 76) + 56LL * *(_QWORD *)&v24.left + 8);
    InflateRect(&rc, 0, v12);
    Geometry::CPoint::BoundToRect((LONG *)this + 181, &rc);
    v14 = (__int64 *)*((_QWORD *)this - 24);
    v15 = 0LL;
    v16 = *((_QWORD *)this - 23);
    v17 = 0x7FFFFFFF;
    v26[0] = 0LL;
    v18 = &v14[v16];
    if ( v14 != v18 )
    {
      while ( 1 )
      {
        *(_QWORD *)&v24.left = 0LL;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewGridElement>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v14,
          (__int64 *)&v24.left);
        v19 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v14;
        v25.m128i_i64[0] = *(_QWORD *)((char *)this + 724);
        v25.m128i_i32[0] += v22;
        v25.m128i_i32[1] += v23;
        if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __m128i *))(*v19)[14])(
               v19,
               &v25) )
        {
          break;
        }
        v25 = *(__m128i *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v14 + 88LL))(*v14, v28);
        v20 = v25;
        v25.m128i_i32[2] -= v22;
        v25.m128i_i32[3] -= v23;
        v25.m128i_i32[1] -= v23;
        v25.m128i_i32[0] = _mm_cvtsi128_si32(v20) - v22;
        NearestEdgeToPointDistanceSquared = Geometry::CRect::GetNearestEdgeToPointDistanceSquared(
                                              (Geometry::CRect *)&v25,
                                              (const struct tagPOINT *)((char *)this + 724));
        if ( NearestEdgeToPointDistanceSquared < v17 )
        {
          v17 = NearestEdgeToPointDistanceSquared;
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v26, v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24.left);
        if ( ++v14 == v18 )
          goto LABEL_12;
      }
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v26, v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24.left);
LABEL_12:
      v15 = (ElementHelpers *)v26[0];
    }
    if ( !ElementHelpers::IsSameElement(v15, *((struct IMultitaskingViewElement **)this - 5), v13) )
      (*(void (__fastcall **)(char *, ElementHelpers *))(*(_QWORD *)v5 + 288LL))(v5, v15);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v26);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F2,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
