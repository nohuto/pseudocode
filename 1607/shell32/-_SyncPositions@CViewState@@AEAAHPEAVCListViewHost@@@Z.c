/*
 * XREFs of ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18002C0AC
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800BB4F0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IListView_GetWorkAreaCount @ 0x18002BC78 (IListView_GetWorkAreaCount.c)
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x18002C168 (-Destroy@-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSI.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BD10C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x180448D70 (-_SetItemPosition@CListViewHost@@AEAAXHHH@Z.c)
 */

__int64 __fastcall CViewState::_SyncPositions(HDPA *this, struct CListViewHost *a2)
{
  int v2; // eax
  unsigned int v5; // r12d
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  int v7; // ecx
  int WorkAreaCount; // eax
  unsigned int v10; // eax
  LPARAM v11; // rdi
  int v12; // eax
  INT_PTR v13; // rdi
  __int64 v14; // rbp
  int *Ptr; // rax
  int *v16; // r14
  __int16 *v17; // r15
  __int16 v18; // r13
  LPARAM v19; // [rsp+30h] [rbp-68h]
  unsigned int v20; // [rsp+38h] [rbp-60h]
  int v21; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+48h] [rbp-50h] BYREF

  v2 = *((_DWORD *)a2 + 89);
  v5 = 0;
  if ( (v2 & 1) == 0
    || (v2 & 0x20) != 0 && (WorkAreaCount = IListView_GetWorkAreaCount(*((_QWORD *)a2 + 38)), WorkAreaCount > 1) )
  {
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 41);
    v22 = 0LL;
    if ( (**v6)(v6, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v22) >= 0 )
    {
      v7 = *this ? *(_DWORD *)*this : 0;
      if ( v7 > 0 )
      {
        v5 = 1;
        CListViewHost::_SetRedraw(a2, 0);
        *((_DWORD *)a2 + 70) &= ~4u;
        v10 = SendMessageW(*((HWND *)a2 + 33), 0x1037u, 0LL, 0LL);
        v11 = v10;
        v20 = v10;
        v19 = v10;
        SendMessageW(*((HWND *)a2 + 33), 0x1036u, 0LL, v10 & 0xFEF7FFFF);
        if ( *this )
          v12 = *(_DWORD *)*this;
        else
          v12 = 0;
        if ( v12 > 0 )
        {
          v13 = 0LL;
          v14 = (unsigned int)v12;
          do
          {
            Ptr = (int *)g_pfn_DPA_GetPtr(*this, v13);
            v16 = Ptr;
            if ( Ptr )
            {
              v17 = (__int16 *)((char *)Ptr + *((unsigned __int16 *)Ptr + 4) + 8);
              v18 = *v17;
              *v17 = 0;
              if ( (*(int (__fastcall **)(__int64, int *, _QWORD, int *))(*(_QWORD *)v22 + 56LL))(
                     v22,
                     Ptr + 2,
                     0LL,
                     &v21) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a2 + 41) + 48LL))(
                  *((_QWORD *)a2 + 41),
                  (char *)a2 + 320);
                CListViewHost::_SetItemPosition(a2, v21, *v16, v16[1]);
              }
              *v17 = v18;
            }
            ++v13;
            --v14;
          }
          while ( v14 );
          v11 = v19;
        }
        if ( (v20 & 0x1080000) != 0 )
          SendMessageW(*((HWND *)a2 + 33), 0x1036u, 0LL, v11);
        *((_DWORD *)a2 + 70) |= 4u;
        CListViewHost::_SetRedraw(a2, 1);
        CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(this);
        *((_DWORD *)a2 + 70) &= ~2u;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
  }
  return v5;
}
