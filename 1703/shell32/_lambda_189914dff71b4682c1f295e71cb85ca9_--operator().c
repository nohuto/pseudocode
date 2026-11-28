/*
 * XREFs of _lambda_189914dff71b4682c1f295e71cb85ca9_::operator() @ 0x1803ACAA4
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1803AF5D0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1800C6E00 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x1800CD360 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800CD728 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x1803AC68C (--$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA-AV-$unique_ptr@$$BY0A@UANCHORED_.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1803ADB00 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x1803ADF70 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HPEAU3@@Z @ 0x1803AF4D8 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HPEAU3@@Z.c)
 */

__int64 __fastcall lambda_189914dff71b4682c1f295e71cb85ca9_::operator()(__int64 a1)
{
  int DPIForPoint; // ebx
  __int64 v3; // rdx
  int v5; // r8d
  CListViewHost *v6; // rcx
  _DWORD *v7; // rax
  LONG x; // r12d
  int v9; // r8d
  struct tagPOINT v10; // rbx
  int v11; // esi
  unsigned int v12; // r14d
  __int64 v13; // r15
  __int64 v14; // rcx
  int v15; // eax
  int ItemPosition; // eax
  int v17; // r12d
  const struct tagPOINT *v18; // r8
  CListViewHost *v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  int v22; // r14d
  int v23; // [rsp+30h] [rbp-30h] BYREF
  struct tagPOINT v24; // [rsp+38h] [rbp-28h] BYREF
  struct tagPOINT v25; // [rsp+40h] [rbp-20h] BYREF
  struct tagPOINT v26; // [rsp+48h] [rbp-18h] BYREF
  struct tagPOINT v27; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 8), (int *)&v25);
  if ( DPIForPoint < 0 )
  {
    v3 = 840LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 16), &v23);
  if ( DPIForPoint < 0 )
  {
    v3 = 843LL;
    goto LABEL_3;
  }
  v6 = *(CListViewHost **)a1;
  v27 = 0LL;
  DPIForPoint = CListViewHost::GetItemPositionInCollection(v6, **(struct IObjectCollection ***)(a1 + 24), v5, &v27);
  if ( DPIForPoint < 0 )
  {
    v3 = 848LL;
    goto LABEL_3;
  }
  v7 = *(_DWORD **)(a1 + 8);
  x = v25.x;
  v9 = v27.y - v7[1];
  v25.x = 96 * (v27.x - *v7) / v25.x;
  v25.y = 96 * v9 / x;
  v24 = v25;
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(&v26, **(unsigned int **)(a1 + 32));
  v10 = v26;
  if ( v26 )
  {
    v12 = 0;
    if ( **(_DWORD **)(a1 + 32) )
    {
      v13 = *(_QWORD *)&v26 + 8LL;
      while ( 1 )
      {
        v14 = **(_QWORD **)(a1 + 24);
        *(_QWORD *)v13 = 0LL;
        *(_DWORD *)(v13 + 8) = -1;
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64))(*(_QWORD *)v14 + 32LL))(
                v14,
                v12,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                v13);
        v11 = v15;
        if ( v15 >= 0 )
          v11 = 0;
        else
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3FE,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v15);
        if ( v11 < 0 )
          break;
        if ( v12 )
        {
          v25 = 0LL;
          ItemPosition = CListViewHost::GetItemPosition(
                           (CListViewHost *)(*(_QWORD *)a1 + 72LL),
                           (const struct tagLCITEM *)(*(_QWORD *)&v10 + 8 * ((int)v12 + 2LL * (int)v12 + 1)),
                           &v25);
          v11 = ItemPosition;
          if ( ItemPosition < 0 )
          {
            v20 = 865LL;
            goto LABEL_32;
          }
          v26.x = 96 * (v25.x - v27.x) / x;
          v26.y = 96 * (v25.y - v27.y) / x;
          *(struct tagPOINT *)(v13 - 8) = v26;
        }
        ++v12;
        v13 += 24LL;
        if ( v12 >= **(_DWORD **)(a1 + 32) )
          goto LABEL_20;
      }
      v21 = (unsigned int)v11;
      v20 = 859LL;
    }
    else
    {
LABEL_20:
      v17 = v23;
      v18 = *(const struct tagPOINT **)(a1 + 40);
      v19 = *(CListViewHost **)a1;
      v26 = 0LL;
      ItemPosition = CListViewHost::PlaceItemWithLogicalDisplacement(
                       v19,
                       (const struct tagLCITEM *)(*(_QWORD *)&v10 + 8LL),
                       v18,
                       &v24,
                       v23,
                       &v26);
      v11 = ItemPosition;
      if ( ItemPosition >= 0 )
      {
        v22 = 1;
        if ( **(_DWORD **)(a1 + 32) <= 1u )
        {
LABEL_27:
          ItemPosition = IconLayoutEngine::RefreshDataModel((IconLayoutEngine *)(*(_QWORD *)a1 + 224LL), 1u);
          v11 = ItemPosition;
          if ( ItemPosition >= 0 )
          {
            ItemPosition = IconLayoutEngine::UpdateView((IconLayoutEngine *)(*(_QWORD *)a1 + 224LL), 0LL);
            v11 = ItemPosition;
            if ( ItemPosition >= 0 )
            {
              v11 = 0;
              goto LABEL_35;
            }
            v20 = 886LL;
          }
          else
          {
            v20 = 884LL;
          }
        }
        else
        {
          while ( 1 )
          {
            ItemPosition = CListViewHost::PlaceItemWithLogicalDisplacement(
                             *(CListViewHost **)a1,
                             (const struct tagLCITEM *)(*(_QWORD *)&v10 + 8LL + 24LL * v22),
                             &v26,
                             (const struct tagPOINT *)(*(_QWORD *)&v10 + 24LL * v22),
                             v17,
                             0LL);
            v11 = ItemPosition;
            if ( ItemPosition < 0 )
              break;
            if ( (unsigned int)++v22 >= **(_DWORD **)(a1 + 32) )
              goto LABEL_27;
          }
          v20 = 879LL;
        }
      }
      else
      {
        v20 = 873LL;
      }
LABEL_32:
      v21 = (unsigned int)ItemPosition;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v20,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)v21);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x356,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_35:
  if ( v10 )
  {
    `vector destructor iterator'(
      *(char **)&v10,
      24LL,
      *(_QWORD *)(*(_QWORD *)&v10 - 8LL),
      (void (__fastcall *)(__int64))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    CZeroInitNew::operator delete((void *)(*(_QWORD *)&v10 - 8LL));
  }
  return (unsigned int)v11;
}
