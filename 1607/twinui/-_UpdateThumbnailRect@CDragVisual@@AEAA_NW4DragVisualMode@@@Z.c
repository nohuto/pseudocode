/*
 * XREFs of ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180560668
 * Callers:
 *     ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z @ 0x18055E640 (-SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z.c)
 *     ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z @ 0x18055E8C0 (-SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ @ 0x180560AC8 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ.c)
 * Callees:
 *     ?ScreenToClient@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1801A35F8 (-ScreenToClient@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x1802BFD20 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     ?_GetScaledPoint@CDragVisual@@AEAA?AUtagPOINT@@W4ScaledPointType@1@@Z @ 0x18055F20C (-_GetScaledPoint@CDragVisual@@AEAA-AUtagPOINT@@W4ScaledPointType@1@@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x180560624 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z @ 0x1805B2D7C (-GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUta.c)
 */

char __fastcall CDragVisual::_UpdateThumbnailRect(__int64 a1, int a2)
{
  LONG v2; // r14d
  LONG v4; // r13d
  LONG x; // r12d
  LONG y; // esi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // r15
  enum DEVICE_SCALE_FACTOR v12; // r8d
  const struct Geometry::CRect *v13; // rdx
  LONG *ScaledPoint; // rax
  HWND v15; // rdx
  LONG v16; // ecx
  tagPOINT *v17; // rax
  tagPOINT *v18; // rbx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  LONG v22; // eax
  enum DEVICE_SCALE_FACTOR v23; // r8d
  const struct Geometry::CRect *v24; // rdx
  struct tagSIZE *v25; // rax
  BOOL v26; // r8d
  LONG *v27; // rax
  HWND v28; // rdx
  LONG v29; // ecx
  tagPOINT *v30; // rax
  tagPOINT *v31; // rbx
  int v32; // eax
  HWND v33; // rdx
  tagPOINT *v34; // rax
  enum DEVICE_SCALE_FACTOR v35; // r8d
  const struct Geometry::CRect *v36; // rdx
  LONG *v37; // rax
  HWND v38; // rdx
  LONG v39; // ecx
  tagPOINT *v40; // rax
  tagPOINT *v41; // rbx
  int v42; // eax
  int v43; // ecx
  tagPOINT *p_nNumber; // r8
  tagPOINT *v45; // rcx
  HWND v46; // rdx
  LONG v47; // ebx
  int v48; // ecx
  struct tagSIZE *v50; // [rsp+28h] [rbp-18h]
  _DWORD v51[4]; // [rsp+30h] [rbp-10h] BYREF
  tagPOINT nNumber; // [rsp+80h] [rbp+40h] BYREF
  tagPOINT v53; // [rsp+90h] [rbp+50h] BYREF
  tagPOINT v54; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  *(_BYTE *)(a1 + 269) = 0;
  v4 = 0;
  nNumber = 0LL;
  x = 0;
  y = 0;
  if ( !a2 )
  {
LABEL_7:
    v11 = a1 + 184;
    v12 = *(_DWORD *)(a1 + 336);
    v13 = (const struct Geometry::CRect *)*(unsigned int *)(a1 + 276);
    v53.x = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
    v53.y = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    AppLayoutHelpers::GetDragVisualScaledSize(
      (AppLayoutHelpers *)(a1 + 184),
      v13,
      v12,
      (enum DEVICE_SCALE_FACTOR)&v53,
      (const struct tagSIZE *)&nNumber,
      v50);
    ScaledPoint = CDragVisual::_GetScaledPoint(a1, &v54, 0);
    v15 = *(HWND *)(a1 + 144);
    v16 = *ScaledPoint;
    LODWORD(ScaledPoint) = ScaledPoint[1];
    v53.x = v16;
    v53.y = (int)ScaledPoint;
    v17 = Geometry::CPoint::ScreenToClient(&v54, v15, (LONG *)&v53);
    x = nNumber.x;
    v18 = v17;
    v19 = MulDiv(nNumber.x, *(_DWORD *)(a1 + 324), 100);
    y = nNumber.y;
    v4 = v18->x - v19;
    v20 = *(_DWORD *)(a1 + 136);
    if ( v20 == 1 )
    {
      v21 = MulDiv(*(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 4), 5, 100);
    }
    else if ( v20 == 5 )
    {
      v47 = *(_DWORD *)(a1 + 252)
          + (*(_DWORD *)(a1 + 260) - *(_DWORD *)(a1 + 252)) / 2
          - *(_DWORD *)(a1 + 188)
          - nNumber.y / 2;
      v21 = MulDiv(*(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 4), 5, 100);
      if ( v47 >= v21 )
      {
        if ( v47 + y > *(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 4) - v21 )
          v47 = *(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 4) - v21 - y;
        goto LABEL_20;
      }
    }
    else
    {
      v21 = (*(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 4) - nNumber.y) / 2;
    }
    v47 = v21;
LABEL_20:
    v48 = *(_DWORD *)(a1 + 188);
    p_nNumber = &nNumber;
    nNumber.x = 0;
    nNumber.y = v47 + v48;
    v45 = &v53;
    goto LABEL_21;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    x = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
    y = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    nNumber.x = *(_DWORD *)(a1 + 216);
    v22 = *(_DWORD *)(a1 + 220);
    goto LABEL_13;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v35 = *(_DWORD *)(a1 + 336);
    v36 = (const struct Geometry::CRect *)*(unsigned int *)(a1 + 276);
    v53.x = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
    v53.y = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    AppLayoutHelpers::GetDragVisualScaledSize(
      (AppLayoutHelpers *)(a1 + 184),
      v36,
      v35,
      (enum DEVICE_SCALE_FACTOR)&v53,
      (const struct tagSIZE *)&nNumber,
      v50);
    nNumber = *(tagPOINT *)Geometry::CSize::MulDiv((int *)&v53, (int *)&nNumber, 60, 100);
    v37 = CDragVisual::_GetScaledPoint(a1, &v54, 0);
    v38 = *(HWND *)(a1 + 144);
    v39 = *v37;
    LODWORD(v37) = v37[1];
    v53.x = v39;
    v53.y = (int)v37;
    v40 = Geometry::CPoint::ScreenToClient(&v54, v38, (LONG *)&v53);
    x = nNumber.x;
    v41 = v40;
    v42 = MulDiv(nNumber.x, *(_DWORD *)(a1 + 324), 100);
    y = nNumber.y;
    v4 = v41->x - v42;
    v43 = *(_DWORD *)(a1 + 196);
    v53.x = 0;
    p_nNumber = &v53;
    v53.y = v43 - nNumber.y / 2;
    v45 = &nNumber;
LABEL_21:
    v34 = Geometry::CPoint::ScreenToClient(v45, *(HWND *)(a1 + 144), (LONG *)p_nNumber);
    goto LABEL_22;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v23 = *(_DWORD *)(a1 + 336);
    v24 = (const struct Geometry::CRect *)*(unsigned int *)(a1 + 276);
    v53.x = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
    v53.y = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    AppLayoutHelpers::GetDragVisualScaledSize(
      (AppLayoutHelpers *)(a1 + 184),
      v24,
      v23,
      (enum DEVICE_SCALE_FACTOR)&v53,
      (const struct tagSIZE *)&nNumber,
      v50);
    v25 = (struct tagSIZE *)Geometry::CSize::MulDiv((int *)&v53, (int *)&nNumber, 125, 100);
    v26 = *(_DWORD *)(a1 + 140) == 6;
    nNumber = (tagPOINT)*v25;
    v27 = CDragVisual::_GetScaledPoint(a1, &v54, v26);
    v28 = *(HWND *)(a1 + 144);
    v29 = *v27;
    LODWORD(v27) = v27[1];
    v53.x = v29;
    v53.y = (int)v27;
    v30 = Geometry::CPoint::ScreenToClient(&v54, v28, (LONG *)&v53);
    x = nNumber.x;
    v31 = v30;
    v32 = MulDiv(nNumber.x, *(_DWORD *)(a1 + 324), 100);
    v33 = *(HWND *)(a1 + 144);
    v4 = v31->x - v32;
    v53.x = 0;
    v53.y = *(_DWORD *)(a1 + 188);
    v34 = Geometry::CPoint::ScreenToClient(&v54, v33, (LONG *)&v53);
    y = nNumber.y;
LABEL_22:
    v2 = v34->y;
    goto LABEL_23;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    x = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
    y = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    nNumber.x = *(_DWORD *)(a1 + 216) + *(_DWORD *)(a1 + 328) - *(_DWORD *)(a1 + 168);
    v22 = *(_DWORD *)(a1 + 220) + *(_DWORD *)(a1 + 332) - *(_DWORD *)(a1 + 172);
LABEL_13:
    v46 = *(HWND *)(a1 + 144);
    nNumber.y = v22;
    nNumber = *Geometry::CPoint::ScreenToClient(&v53, v46, (LONG *)&nNumber);
    v4 = nNumber.x;
    v2 = nNumber.y;
    goto LABEL_23;
  }
  if ( v10 == 2 )
    goto LABEL_7;
LABEL_23:
  v51[0] = v4;
  v51[2] = x + v4;
  v51[1] = v2;
  v51[3] = v2 + y;
  return CDragVisual::_UpdateThumbnailRect((CDragVisual *)a1, (const struct Geometry::CRect *)v51);
}
