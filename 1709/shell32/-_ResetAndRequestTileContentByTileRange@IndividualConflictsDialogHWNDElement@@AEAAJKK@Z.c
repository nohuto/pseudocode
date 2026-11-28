/*
 * XREFs of ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803EC1D4
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803EC494 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1803ECBE0 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18008CB7C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1801B96E8 (WPP_SF_Dd.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x1803E4AF8 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1803E4BCC (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x1803E6680 (-GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1803E7694 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z @ 0x1803EBEF8 (-_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElem.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x1803EC3FC (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        int a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // rdx
  int IsExclusiveSelection; // edi
  __int64 v9; // rbx
  _QWORD *v10; // r8
  __int64 v11; // rax
  _QWORD *v12; // rcx
  int *v13; // rax
  int v14; // r15d
  int *v15; // r13
  unsigned int v16; // r12d
  bool v18; // [rsp+30h] [rbp-40h] BYREF
  struct IndividualConflictTileElement *v19; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 Children; // [rsp+58h] [rbp-18h]
  DirectUI::Value *v24; // [rsp+60h] [rbp-10h] BYREF

  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
    &v22,
    (__int64 *)this + 2 * *((int *)this + 124) + *((int *)this + 124) + 65);
  v6 = *((_QWORD *)this + 43);
  v24 = 0LL;
  Children = DirectUI::Element::GetChildren(v6, &v24);
  v7 = (_DWORD *)Children;
  if ( Children )
  {
    IsExclusiveSelection = 0;
    v20 = a2 + a3;
    if ( a2 < a2 + a3 )
    {
      v9 = v22;
      v10 = (_QWORD *)(Children + 8);
      v11 = 8LL * a2;
      v21 = v11;
      do
      {
        if ( (*v7 & 0x10000000) != 0 )
          v12 = (_QWORD *)*v10;
        else
          v12 = v10;
        v13 = (int *)element_cast<IndividualConflictTileElement>(*(_QWORD *)((char *)v12 + v11));
        v14 = 0;
        v15 = v13;
        v16 = a2 + *((_DWORD *)this + 101) - 1;
        if ( v13[72] == *((_DWORD *)this + 103) )
        {
          v19 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
                  (struct DirectUI::Element **)this,
                  (struct IndividualConflictTileElement *)v13,
                  v16,
                  &v19);
          if ( v14 >= 0 )
            v15 = (int *)v19;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
        }
        if ( v16 == *((_DWORD *)this + 103) )
        {
          v19 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
                  this,
                  (struct IndividualConflictTileElement *)v15,
                  &v19);
          if ( v14 < 0 )
            goto LABEL_17;
          v15 = (int *)v19;
        }
        else
        {
          IsExclusiveSelection = GetIsExclusiveSelection(
                                   v16,
                                   (IndividualConflictsDialogHWNDElement *)((char *)this
                                                                          + 56 * *((int *)this + 124)
                                                                          + 568),
                                   &v18);
          if ( IsExclusiveSelection >= 0 )
          {
            IndividualConflictTileElement::ResetTileContentToDiscovering(
              (IndividualConflictTileElement *)v15,
              v16,
              *((_DWORD *)this + 98),
              v18);
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, v16);
          }
        }
        if ( v14 < 0 )
        {
LABEL_17:
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x35u,
              (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
              v15[72]);
          }
          if ( IsExclusiveSelection >= 0 )
            IsExclusiveSelection = v14;
        }
        ++a2;
        v7 = (_DWORD *)Children;
        v11 = v21 + 8;
        v21 += 8LL;
        v10 = (_QWORD *)(Children + 8);
      }
      while ( a2 < v20 );
    }
  }
  else
  {
    IsExclusiveSelection = -2147418113;
  }
  CValuePtr::Release(&v24);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
  return (unsigned int)IsExclusiveSelection;
}
