/*
 * XREFs of ?_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18002C038
 * Callers:
 *     ?SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18002BDF4 (-SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IListView_GetWorkAreaCount @ 0x18002BC78 (IListView_GetWorkAreaCount.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x18002C964 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800BF598 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CViewState::_SaveOrderBlob(CViewState *this, struct CListViewHost *a2, struct IStream *a3)
{
  int v5; // ebx
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v8; // r15d
  __int64 v9; // rbx
  struct IStreamVtbl *lpVtbl; // rsi
  unsigned int v11; // edi
  __int64 v12; // rax
  struct IStreamVtbl *v13; // rax
  _WORD v14[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  struct IItem *v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v19[4]; // [rsp+60h] [rbp-10h] BYREF
  _BYTE v20[4]; // [rsp+64h] [rbp-Ch] BYREF

  v5 = 1;
  if ( (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)a2 + 46))
    && ((*((_BYTE *)a2 + 356) & 0x20) == 0 || (unsigned int)IListView_GetWorkAreaCount(*((_QWORD *)a2 + 38)) == 1)
    && (!(unsigned int)CListViewHost::_IsPositionedView(a2) || (*((_BYTE *)a2 + 356) & 1) != 0) )
  {
    v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 41);
    v18 = 0LL;
    if ( (**v7)(v7, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v18) >= 0
      && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, _BYTE *, _BYTE *))(**((_QWORD **)a2 + 41) + 32LL))(
           *((_QWORD *)a2 + 41),
           0LL,
           1LL,
           &v15,
           v20,
           v19) >= 0 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= v15 )
          break;
        v17 = 0LL;
        v16 = 0LL;
        if ( CListViewHost::_GetItem(a2, v8, &v17) >= 0
          && (*(int (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)v17 + 72LL))(
               v17,
               &IHID_RealizeAndGetChildID,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v16) >= 0 )
        {
          v9 = v16;
          lpVtbl = a3->lpVtbl;
          v11 = *(unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
          v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
          v5 = ((__int64 (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))lpVtbl->Write)(a3, v12, v11, 0LL);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
        ++v8;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        v13 = a3->lpVtbl;
        v14[0] = 0;
        v5 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, __int64))v13->Write)(a3, v14, 3LL);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  }
  return (unsigned int)v5;
}
