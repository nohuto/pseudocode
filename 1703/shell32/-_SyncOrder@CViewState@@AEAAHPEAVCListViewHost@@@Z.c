/*
 * XREFs of ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180413D70
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800C7320 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x1800BA80C (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800C91EC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CViewState::_SyncOrder(CViewState *this, struct CListViewHost *a2)
{
  unsigned int v4; // ebx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  _DWORD *v6; // rax
  _DWORD *v7; // rax
  INT_PTR v8; // rsi
  __int64 v9; // r14
  PVOID Ptr; // r10
  struct _DPA *v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)a2 + 126)) )
  {
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 112);
    v13 = 0LL;
    if ( (**v5)(v5, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v13) >= 0 )
    {
      v6 = (_DWORD *)*((_QWORD *)this + 1);
      if ( v6 )
        LODWORD(v6) = *v6;
      if ( (int)v6 > 0 )
      {
        v4 = 1;
        CListViewHost::_SetRedraw(a2, 0);
        v7 = (_DWORD *)*((_QWORD *)this + 1);
        if ( v7 )
          LODWORD(v7) = *v7;
        if ( (int)v7 > 0 )
        {
          v8 = 0LL;
          v9 = (unsigned int)v7;
          do
          {
            Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 1), v8);
            if ( Ptr )
              (*(void (__fastcall **)(__int64, PVOID, _QWORD, _BYTE *))(*(_QWORD *)v13 + 56LL))(v13, Ptr, 0LL, v14);
            ++v8;
            --v9;
          }
          while ( v9 );
        }
        CListViewHost::_SetRedraw(a2, 1);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  }
  v11 = (struct _DPA *)*((_QWORD *)this + 1);
  if ( v11 )
  {
    g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 1) = 0LL;
  }
  return v4;
}
