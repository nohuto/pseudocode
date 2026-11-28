/*
 * XREFs of _lambda_1225476409b261e529629d1814a46045_::operator() @ 0x1803B0770
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1803B36A0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x180059910 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005F088 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18005F624 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x1803B0098 (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x1803B0198 (--$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA-AV-$unique_ptr@$$BY0A@UANCHORED_.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1803B1144 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1803B19F0 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x1803B1E60 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x1803B35E4 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D7E60 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 */

__int64 __fastcall lambda_1225476409b261e529629d1814a46045_::operator()(__int64 a1)
{
  int DPIForPoint; // ebx
  __int64 v3; // rdx
  int v5; // r8d
  CListViewHost *v6; // rcx
  _DWORD *v7; // rax
  int v8; // r8d
  struct tagPOINT v9; // rbx
  int v10; // esi
  unsigned int v11; // r15d
  __int64 v12; // r13
  __int64 v13; // r12
  __int64 v14; // rcx
  int v15; // eax
  int ItemPosition; // eax
  int v17; // ecx
  const struct tagPOINT *v18; // r8
  CListViewHost *v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  int v22; // r15d
  CListViewHost *v23; // rcx
  __int64 v24; // r12
  int v25; // [rsp+30h] [rbp-30h] BYREF
  int v26; // [rsp+34h] [rbp-2Ch] BYREF
  struct tagPOINT v27; // [rsp+38h] [rbp-28h] BYREF
  struct tagPOINT v28; // [rsp+40h] [rbp-20h] BYREF
  struct tagPOINT v29; // [rsp+48h] [rbp-18h] BYREF
  struct tagPOINT v30; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 8), &v25);
  if ( DPIForPoint < 0 )
  {
    v3 = 760LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 16), &v26);
  if ( DPIForPoint < 0 )
  {
    v3 = 763LL;
    goto LABEL_3;
  }
  v6 = *(CListViewHost **)a1;
  v29 = 0LL;
  DPIForPoint = CListViewHost::GetItemPositionInCollection(v6, **(struct IObjectCollection ***)(a1 + 24), v5, &v29);
  if ( DPIForPoint < 0 )
  {
    v3 = 768LL;
    goto LABEL_3;
  }
  v7 = *(_DWORD **)(a1 + 8);
  v8 = v29.y - v7[1];
  v28.x = 96 * (v29.x - *v7) / v25;
  v28.y = 96 * v8 / v25;
  v27 = v28;
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(&v28, **(unsigned int **)(a1 + 32));
  v9 = v28;
  if ( v28 )
  {
    v11 = 0;
    if ( **(_DWORD **)(a1 + 32) )
    {
      v12 = *(_QWORD *)&v28 + 16LL;
      v13 = *(_QWORD *)&v28 + 16LL;
      while ( 1 )
      {
        v14 = **(_QWORD **)(a1 + 24);
        *(_QWORD *)v13 = 0LL;
        *(_DWORD *)(v13 + 8) = -1;
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64))(*(_QWORD *)v14 + 32LL))(
                v14,
                v11,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                v13);
        v10 = v15;
        if ( v15 >= 0 )
          v10 = 0;
        else
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x39F,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v15);
        if ( v10 < 0 )
          break;
        ItemPosition = CListViewHost::GetItemPosition(
                         (CListViewHost *)(*(_QWORD *)a1 + 72LL),
                         (const struct tagLCITEM *)(32LL * (int)v11 + v12),
                         (struct tagPOINT *)(32LL * (int)v11 + *(_QWORD *)&v9 + 8LL));
        v10 = ItemPosition;
        if ( ItemPosition < 0 )
        {
          v20 = 782LL;
          goto LABEL_38;
        }
        if ( v11 )
        {
          v17 = *(_DWORD *)(v13 - 4) - v29.y;
          v28.x = 96 * (*(_DWORD *)(v13 - 8) - v29.x) / v25;
          v28.y = 96 * v17 / v25;
          *(struct tagPOINT *)(v13 - 16) = v28;
        }
        ++v11;
        v13 += 32LL;
        if ( v11 >= **(_DWORD **)(a1 + 32) )
          goto LABEL_20;
      }
      v21 = (unsigned int)v10;
      v20 = 779LL;
    }
    else
    {
LABEL_20:
      v18 = *(const struct tagPOINT **)(a1 + 40);
      v19 = *(CListViewHost **)a1;
      v30 = 0LL;
      ItemPosition = CListViewHost::PlaceItemWithLogicalDisplacement(
                       v19,
                       (const struct tagLCITEM *)(*(_QWORD *)&v9 + 16LL),
                       v18,
                       &v27,
                       v26,
                       &v30);
      v10 = ItemPosition;
      if ( ItemPosition >= 0 )
      {
        ItemPosition = IconLayoutEngine::LogIconMove(
                         (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
                         0LL,
                         (const struct tagPOINT *)(*(_QWORD *)&v9 + 8LL),
                         &v30,
                         *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
        v10 = ItemPosition;
        if ( ItemPosition >= 0 )
        {
          v22 = 1;
          if ( **(_DWORD **)(a1 + 32) <= 1u )
          {
LABEL_30:
            ItemPosition = IconLayoutEngine::RefreshDataModel((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 1);
            v10 = ItemPosition;
            if ( ItemPosition >= 0 )
            {
              ItemPosition = IconLayoutEngine::UpdateView((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 0LL);
              v10 = ItemPosition;
              if ( ItemPosition >= 0 )
              {
                ItemPosition = CListViewHost::ClearDesktopSorting(*(CListViewHost **)a1);
                v10 = ItemPosition;
                if ( ItemPosition >= 0 )
                {
                  if ( (*(_BYTE *)(*(_QWORD *)a1 + 984LL) & 1) != 0 )
                    *(_BYTE *)(*(_QWORD *)a1 + 778LL) = 1;
                  DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(*(_QWORD *)(a1 + 32));
                  v10 = 0;
                  goto LABEL_43;
                }
                v20 = 814LL;
              }
              else
              {
                v20 = 809LL;
              }
            }
            else
            {
              v20 = 807LL;
            }
          }
          else
          {
            while ( 1 )
            {
              v23 = *(CListViewHost **)a1;
              v28 = 0LL;
              v24 = 32LL * v22;
              ItemPosition = CListViewHost::PlaceItemWithLogicalDisplacement(
                               v23,
                               (const struct tagLCITEM *)(v24 + *(_QWORD *)&v9 + 16LL),
                               &v30,
                               (const struct tagPOINT *)(v24 + *(_QWORD *)&v9),
                               v26,
                               &v28);
              v10 = ItemPosition;
              if ( ItemPosition < 0 )
                break;
              ItemPosition = IconLayoutEngine::LogIconMove(
                               (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
                               v22,
                               (const struct tagPOINT *)(v24 + *(_QWORD *)&v9 + 8LL),
                               &v28,
                               *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
              v10 = ItemPosition;
              if ( ItemPosition < 0 )
              {
                v20 = 802LL;
                goto LABEL_38;
              }
              if ( (unsigned int)++v22 >= **(_DWORD **)(a1 + 32) )
                goto LABEL_30;
            }
            v20 = 801LL;
          }
        }
        else
        {
          v20 = 794LL;
        }
      }
      else
      {
        v20 = 793LL;
      }
LABEL_38:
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
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x306,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_43:
  if ( v9 )
  {
    `vector destructor iterator'(
      *(char **)&v9,
      32LL,
      *(_QWORD *)(*(_QWORD *)&v9 - 8LL),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    CZeroInitNew::operator delete((void *)(*(_QWORD *)&v9 - 8LL));
  }
  return (unsigned int)v10;
}
