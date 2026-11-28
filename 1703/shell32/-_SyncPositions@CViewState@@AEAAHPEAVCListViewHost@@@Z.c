/*
 * XREFs of ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180413E98
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800C7320 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800C91EC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x1800CA2AC (-_SetItemPosition@CListViewHost@@AEAAXHHH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     IListView_GetWorkAreaCount @ 0x18048177C (IListView_GetWorkAreaCount.c)
 */

__int64 __fastcall CViewState::_SyncPositions(HDPA *this, struct CListViewHost *a2)
{
  int v2; // eax
  unsigned int v5; // r12d
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  int v7; // ecx
  unsigned int v8; // eax
  LPARAM v9; // rdi
  int v10; // eax
  INT_PTR v11; // rdi
  __int64 v12; // rbp
  int *Ptr; // rax
  int *v14; // r14
  __int16 *v15; // r15
  __int16 v16; // r13
  LPARAM v18; // [rsp+30h] [rbp-68h]
  unsigned int v19; // [rsp+38h] [rbp-60h]
  int v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+48h] [rbp-50h] BYREF

  v2 = *((_DWORD *)a2 + 248);
  v5 = 0;
  if ( (v2 & 1) == 0 || (v2 & 0x20) != 0 && (int)IListView_GetWorkAreaCount(*((_QWORD *)a2 + 109)) > 1 )
  {
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 112);
    v21 = 0LL;
    if ( (**v6)(v6, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v21) >= 0 )
    {
      v7 = *this ? *(_DWORD *)*this : 0;
      if ( v7 > 0 )
      {
        v5 = 1;
        CListViewHost::_SetRedraw(a2, 0);
        *((_DWORD *)a2 + 212) &= ~4u;
        v8 = SendMessageW(*((HWND *)a2 + 104), 0x1037u, 0LL, 0LL);
        v9 = v8;
        v19 = v8;
        v18 = v8;
        SendMessageW(*((HWND *)a2 + 104), 0x1036u, 0LL, v8 & 0xFEF7FFFF);
        if ( *this )
          v10 = *(_DWORD *)*this;
        else
          v10 = 0;
        if ( v10 > 0 )
        {
          v11 = 0LL;
          v12 = (unsigned int)v10;
          do
          {
            Ptr = (int *)g_pfn_DPA_GetPtr(*this, v11);
            v14 = Ptr;
            if ( Ptr )
            {
              v15 = (__int16 *)((char *)Ptr + *((unsigned __int16 *)Ptr + 4) + 8);
              v16 = *v15;
              *v15 = 0;
              if ( (*(int (__fastcall **)(__int64, int *, _QWORD, int *))(*(_QWORD *)v21 + 56LL))(
                     v21,
                     Ptr + 2,
                     0LL,
                     &v20) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a2 + 112) + 48LL))(
                  *((_QWORD *)a2 + 112),
                  (char *)a2 + 888);
                CListViewHost::_SetItemPosition(a2, (unsigned int)v20, *v14, v14[1]);
              }
              *v15 = v16;
            }
            ++v11;
            --v12;
          }
          while ( v12 );
          v9 = v18;
        }
        if ( (v19 & 0x1080000) != 0 )
          SendMessageW(*((HWND *)a2 + 104), 0x1036u, 0LL, v9);
        *((_DWORD *)a2 + 212) |= 4u;
        CListViewHost::_SetRedraw(a2, 1);
        CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(this);
        *((_DWORD *)a2 + 212) &= ~2u;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
  }
  return v5;
}
