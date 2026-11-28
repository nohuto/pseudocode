/*
 * XREFs of ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180097590
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800E99E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x1800938FC (-Destroy@-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSI.c)
 *     IListView_GetWorkAreaCount @ 0x180097C70 (IListView_GetWorkAreaCount.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800EB840 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x180446350 (-_SetItemPosition@CListViewHost@@AEAAXHHH@Z.c)
 */

__int64 __fastcall CViewState::_SyncPositions(HDPA *this, struct CListViewHost *a2)
{
  int v2; // eax
  INT_PTR v3; // r14
  unsigned int v6; // esi
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // ecx
  unsigned int v10; // eax
  LPARAM v11; // rbx
  int v12; // eax
  __int64 v13; // r13
  int *Ptr; // rax
  int *v15; // r12
  __int16 v16; // cx
  __int16 SecuritySet; // [rsp+20h] [rbp-78h]
  unsigned int v18; // [rsp+28h] [rbp-70h]
  __int16 *v19; // [rsp+30h] [rbp-68h]
  LPARAM v20; // [rsp+38h] [rbp-60h]
  __int64 v21; // [rsp+40h] [rbp-58h] BYREF
  int v22; // [rsp+48h] [rbp-50h] BYREF

  v2 = *((_DWORD *)a2 + 89);
  v3 = 0LL;
  v6 = 0;
  if ( (v2 & 1) == 0 || (v2 & 0x20) != 0 && (int)IListView_GetWorkAreaCount(*((_QWORD *)a2 + 38)) > 1 )
  {
    v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 41);
    v21 = 0LL;
    if ( (**v7)(v7, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v21) >= 0 )
    {
      v8 = *this ? *(_DWORD *)*this : 0;
      if ( v8 > 0 )
      {
        v6 = 1;
        CListViewHost::_SetRedraw(a2, 0);
        *((_DWORD *)a2 + 70) &= ~4u;
        v10 = SendMessageW(*((HWND *)a2 + 33), 0x1037u, 0LL, 0LL);
        v11 = v10;
        v18 = v10;
        v20 = v10;
        SendMessageW(*((HWND *)a2 + 33), 0x1036u, 0LL, v10 & 0xFEF7FFFF);
        if ( *this )
          v12 = *(_DWORD *)*this;
        else
          v12 = 0;
        if ( v12 > 0 )
        {
          v13 = (unsigned int)v12;
          do
          {
            Ptr = (int *)g_pfn_DPA_GetPtr(*this, v3);
            v15 = Ptr;
            if ( Ptr )
            {
              v19 = (__int16 *)((char *)Ptr + *((unsigned __int16 *)Ptr + 4) + 8);
              v16 = *v19;
              *v19 = 0;
              SecuritySet = v16;
              if ( (*(int (__fastcall **)(__int64, int *, _QWORD, int *))(*(_QWORD *)v21 + 56LL))(
                     v21,
                     Ptr + 2,
                     0LL,
                     &v22) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a2 + 41) + 48LL))(
                  *((_QWORD *)a2 + 41),
                  (char *)a2 + 320);
                CListViewHost::_SetItemPosition(a2, v22, *v15, v15[1]);
              }
              *v19 = SecuritySet;
            }
            ++v3;
            --v13;
          }
          while ( v13 );
          v6 = 1;
          v11 = v20;
        }
        if ( (v18 & 0x1080000) != 0 )
          SendMessageW(*((HWND *)a2 + 33), 0x1036u, 0LL, v11);
        *((_DWORD *)a2 + 70) |= 4u;
        CListViewHost::_SetRedraw(a2, 1);
        CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(this);
        *((_DWORD *)a2 + 70) &= ~2u;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
  }
  return v6;
}
