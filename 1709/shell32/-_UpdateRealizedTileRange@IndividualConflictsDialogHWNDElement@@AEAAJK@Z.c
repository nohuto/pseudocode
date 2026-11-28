/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1803ECBE0
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E6D10 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1803EA0D0 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1803EC89C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800879B8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801B9678 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B96E8 (WPP_SF_Dd.c)
 *     ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z @ 0x1803E9B94 (-_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z.c)
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1803EA194 (-_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803EC1D4 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803EC494 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1803ECE10 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     WPP_SF_DDD @ 0x1803ED29C (WPP_SF_DDD_ea_1803ED29C.c)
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
  int v11; // r8d
  int v12; // esi
  unsigned int v13; // ecx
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
  v11 = 0;
  v12 = 1;
  if ( v9 )
  {
    v13 = *((_DWORD *)this + 101);
    v14 = v13 + v9 - 1;
    v15 = v7 + v9 - 1;
    if ( v14 >= v7 && v15 >= v13 )
    {
      v12 = 0;
      v10 = v7;
      v16 = v13 + v9 - 1;
      if ( v13 > v7 )
        v10 = *((_DWORD *)this + 101);
      if ( v14 >= v15 )
        v16 = v7 + v9 - 1;
      v11 = v16 - v10 + 1;
    }
  }
  if ( v12 == 1 )
  {
    if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_Dd(*((_QWORD *)v8 + 2), 0x38u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v9);
    v17 = *((_DWORD *)this + 100);
    *((_DWORD *)this + 101) = v7;
    v18 = IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, 1u, v17);
    goto LABEL_31;
  }
  if ( v11 == v9 )
  {
    if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x39u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
    v19 = 1;
    goto LABEL_32;
  }
  v19 = IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(this, v10, v11, &v23, &v22);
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
