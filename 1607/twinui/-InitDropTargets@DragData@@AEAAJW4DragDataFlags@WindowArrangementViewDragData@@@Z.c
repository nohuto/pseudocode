/*
 * XREFs of ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1805374E4
 * Callers:
 *     ?RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x18053799C (-RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4Dra.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddDropTarget@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@AEBUCRect@Geometry@@_N@Z @ 0x180536F90 (-AddDropTarget@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@AEBUCRect@Geometry@@.c)
 *     ?GetDropTargetEnabledList@DragData@@AEAA?AW4DropTargetEnabledFlags@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1805371B8 (-GetDropTargetEnabledList@DragData@@AEAA-AW4DropTargetEnabledFlags@@W4DragDataFlags@WindowArrang.c)
 *     ?GetLeftAndRightItems@DragData@@AEAAJPEAPEAUIAppLayoutItem@@0@Z @ 0x18053728C (-GetLeftAndRightItems@DragData@@AEAAJPEAPEAUIAppLayoutItem@@0@Z.c)
 *     ?GetReplaceDropTargetRects@DragData@@AEAAJPEAUCRect@Geometry@@0@Z @ 0x18053733C (-GetReplaceDropTargetRects@DragData@@AEAAJPEAUCRect@Geometry@@0@Z.c)
 */

__int64 __fastcall DragData::InitDropTargets(__int64 a1, char a2)
{
  char DropTargetEnabledList; // si
  __int32 v4; // ecx
  int ReplaceDropTargetRects; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9; // ecx
  int LeftAndRightItems; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int32 v17; // r14d
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  struct IAppLayoutItem *v19[2]; // [rsp+38h] [rbp-38h] BYREF
  struct IAppLayoutItem *v20; // [rsp+48h] [rbp-28h] BYREF
  __m128i v21; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  DropTargetEnabledList = DragData::GetDropTargetEnabledList(a1, a2);
  if ( (DropTargetEnabledList & 1) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 76) + HIDWORD(*(_QWORD *)(a1 + 48));
    v21 = *(__m128i *)(a1 + 48);
    v21.m128i_i32[3] = v4;
    ReplaceDropTargetRects = DragData::AddDropTarget((_QWORD *)a1, 5, &v21, 0);
    v6 = ReplaceDropTargetRects;
    if ( ReplaceDropTargetRects < 0 )
    {
      v7 = 237LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
        (const char *)(unsigned int)ReplaceDropTargetRects);
      return v6;
    }
  }
  if ( (DropTargetEnabledList & 2) != 0 )
  {
    v21 = *(__m128i *)(a1 + 48);
    v21.m128i_i32[1] = _mm_srli_si128(v21, 8).m128i_i32[1] - *(_DWORD *)(a1 + 80);
    ReplaceDropTargetRects = DragData::AddDropTarget((_QWORD *)a1, 6, &v21, 1);
    v6 = ReplaceDropTargetRects;
    if ( ReplaceDropTargetRects < 0 )
    {
      v7 = 244LL;
      goto LABEL_4;
    }
  }
  if ( (DropTargetEnabledList & 4) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 84);
    *(_OWORD *)v19 = *(_OWORD *)(a1 + 48);
    LODWORD(v19[1]) = _mm_cvtsi128_si32(*(__m128i *)v19) + v9;
    ReplaceDropTargetRects = DragData::AddDropTarget((_QWORD *)a1, 0, v19, 1);
    v6 = ReplaceDropTargetRects;
    if ( ReplaceDropTargetRects < 0 )
    {
      v7 = 252LL;
      goto LABEL_4;
    }
    *(_OWORD *)v19 = *(_OWORD *)(a1 + 48);
    LODWORD(v19[0]) = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v19, 8)) - *(_DWORD *)(a1 + 84);
    ReplaceDropTargetRects = DragData::AddDropTarget((_QWORD *)a1, 1, v19, 1);
    v6 = ReplaceDropTargetRects;
    if ( ReplaceDropTargetRects < 0 )
    {
      v7 = 256LL;
      goto LABEL_4;
    }
  }
  if ( (DropTargetEnabledList & 8) != 0 )
  {
    ReplaceDropTargetRects = DragData::AddDropTarget((_QWORD *)a1, 4, (_OWORD *)(a1 + 48), 1);
    v6 = ReplaceDropTargetRects;
    if ( ReplaceDropTargetRects < 0 )
    {
      v7 = 265LL;
      goto LABEL_4;
    }
  }
  if ( (DropTargetEnabledList & 0x10) != 0 )
  {
    v20 = 0LL;
    v19[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
    LeftAndRightItems = DragData::GetLeftAndRightItems((DragData *)a1, &v20, v19);
    v6 = LeftAndRightItems;
    if ( LeftAndRightItems < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
        (const char *)(unsigned int)LeftAndRightItems);
LABEL_33:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v19);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
      return v6;
    }
    v11 = *(_QWORD *)(a1 + 32);
    v18 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 168LL))(v11, *(_QWORD *)(a1 + 40));
    v13 = *(_QWORD *)(a1 + 32);
    if ( v12 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v13 + 136LL))(
              v13,
              *(_QWORD *)(a1 + 40),
              &v18,
              0LL);
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = 281LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
        goto LABEL_33;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v13 + 152LL))(v13, &v18, 0LL);
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = 289LL;
        goto LABEL_32;
      }
    }
    v16 = (*(__int64 (__fastcall **)(__int64, struct IAppLayoutItem *))(*(_QWORD *)v18 + 88LL))(v18, v20);
    v21 = 0LL;
    if ( v16 )
    {
      (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, __m128i *))(*(_QWORD *)v19[0] + 48LL))(v19[0], 0LL, &v21);
      v17 = v21.m128i_i32[2] - MulDiv(v21.m128i_i32[2] - v21.m128i_i32[0], 50, 100);
    }
    else
    {
      (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, __m128i *))(*(_QWORD *)v20 + 48LL))(v20, 0LL, &v21);
      v17 = MulDiv(v21.m128i_i32[2] - v21.m128i_i32[0], 50, 100) + v21.m128i_i32[0];
    }
    v21 = *(__m128i *)(a1 + 48);
    v21.m128i_i32[2] = v17;
    v14 = DragData::AddDropTarget((_QWORD *)a1, 0, &v21, 1);
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = 317LL;
      goto LABEL_32;
    }
    v21 = *(__m128i *)(a1 + 48);
    v21.m128i_i32[0] = v17;
    v14 = DragData::AddDropTarget((_QWORD *)a1, 1, &v21, 1);
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = 321LL;
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
  }
  if ( (DropTargetEnabledList & 0x20) != 0 )
  {
    v21 = 0uLL;
    v19[0] = 0LL;
    v19[1] = 0LL;
    ReplaceDropTargetRects = DragData::GetReplaceDropTargetRects(
                               (DragData *)a1,
                               (struct Geometry::CRect *)&v21,
                               (struct Geometry::CRect *)v19);
    v6 = ReplaceDropTargetRects;
    if ( ReplaceDropTargetRects < 0 )
    {
      v7 = 328LL;
      goto LABEL_4;
    }
    ReplaceDropTargetRects = DragData::AddDropTarget((_QWORD *)a1, 2, &v21, 1);
    v6 = ReplaceDropTargetRects;
    if ( ReplaceDropTargetRects < 0 )
    {
      v7 = 329LL;
      goto LABEL_4;
    }
    ReplaceDropTargetRects = DragData::AddDropTarget((_QWORD *)a1, 3, v19, 1);
    v6 = ReplaceDropTargetRects;
    if ( ReplaceDropTargetRects < 0 )
    {
      v7 = 330LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
