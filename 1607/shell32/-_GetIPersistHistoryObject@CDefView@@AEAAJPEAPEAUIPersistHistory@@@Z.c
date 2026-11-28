/*
 * XREFs of ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800B47A8
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B44E0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800B6918 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800501A0 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetIPersistHistoryObject(CDefView *this, struct IPersistHistory **a2)
{
  CBaseShellFolderViewCB *v3; // rcx
  __int64 (__fastcall *v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  HRESULT v5; // eax
  HRESULT v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  if ( a2 )
    *a2 = 0LL;
  v3 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v3 + 24LL);
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      v5 = CBaseShellFolderViewCB::MessageSFVCB(v3, 0x43u, 0LL, (__int64)a2);
    else
      v5 = v4(v3, 67u, 0LL, (__int64)a2);
    v6 = v5;
  }
  else
  {
    v6 = -2147467263;
  }
  if ( v6 < 0 )
  {
    if ( a2 )
    {
      v7 = DirectUI::HAllocAndZero((DirectUI *)0x28);
      v8 = v7;
      if ( v7 )
      {
        v7[2] = 0LL;
        *((_DWORD *)v7 + 8) = 1;
        *v7 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
        v7[1] = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
        v7[3] = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
      }
      else
      {
        v8 = 0LL;
      }
      if ( v8 )
      {
        v6 = QISearch(v8, &stru_1805890A0, &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf, (void **)a2);
        CDefViewPersistHistory::Release((CDefViewPersistHistory *)v8);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v6;
}
