/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1803E9530
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E3580 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1803E6A38 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1803E91EC (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B91AC (WPP_SF_Dd.c)
 *     ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z @ 0x1803E6504 (-_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z.c)
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1803E6AF4 (-_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803E8B20 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803E8DE0 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1803E9760 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     WPP_SF_DDD @ 0x1803E9C04 (WPP_SF_DDD_ea_1803E9C04.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v4; // r8
  int v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // ebp
  CPublishedItemsService *v8; // rbx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // ecx
  int v12; // r8d
  int v13; // esi
  unsigned int v14; // r10d
  unsigned int v15; // r9d
  unsigned int v16; // r8d
  int v17; // r8d
  int v18; // eax
  int v19; // esi
  unsigned int v20; // esi
  unsigned int v22; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-34h] BYREF
  IndividualConflictsDialogHWNDElement *v24; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-28h] BYREF

  v24 = this;
  v25 = 0;
  DirectUI::Element::StartDefer(this, &v25);
  v6 = (unsigned int)(*((_DWORD *)this + 100) - *((_DWORD *)this + 102)) >> 1;
  if ( a2 >= v6 )
  {
    v5 = *((_DWORD *)this + 100);
    v7 = a2 - v6;
    if ( a2 - v6 > *((_DWORD *)this + 98) - v5 )
      v7 = *((_DWORD *)this + 98) - v5;
  }
  else
  {
    v7 = 0;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, v4, a2, *((_DWORD *)this + 101), v7);
    v8 = WPP_GLOBAL_Control;
  }
  v9 = *((_DWORD *)this + 100);
  v10 = 0;
  v11 = *((_DWORD *)this + 101);
  v12 = 0;
  v13 = 1;
  if ( v9 )
  {
    v14 = v11 + v9 - 1;
    v15 = v7 + v9 - 1;
    if ( v14 >= v7 && v15 >= v11 )
    {
      v13 = 0;
      v10 = v7;
      v16 = v11 + v9 - 1;
      if ( v11 > v7 )
        v10 = *((_DWORD *)this + 101);
      if ( v14 >= v15 )
        v16 = v7 + v9 - 1;
      v12 = v16 - v10 + 1;
    }
  }
  if ( v13 == 1 )
  {
    if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_Dd(*((_QWORD *)v8 + 2), 0x38u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v9);
    v17 = *((_DWORD *)this + 100);
    *((_DWORD *)this + 101) = v7;
    v18 = IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, 1u, v17);
    goto LABEL_31;
  }
  if ( v12 == v9 )
  {
    if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x39u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
    v19 = 1;
    goto LABEL_32;
  }
  v19 = IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(this, v10, v12, &v23, &v22);
  if ( v19 >= 0 )
  {
    v20 = v23;
    if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_Dd(*((_QWORD *)v8 + 2), 0x3Au, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v22);
    v18 = IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(this, v20, v22);
LABEL_31:
    v8 = WPP_GLOBAL_Control;
    v19 = v18;
    if ( v18 >= 0 )
    {
LABEL_32:
      IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(this);
      IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(this);
      goto LABEL_36;
    }
  }
  if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)v8 + 2), 0x3Bu, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v19);
LABEL_36:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v24);
  return (unsigned int)v19;
}
