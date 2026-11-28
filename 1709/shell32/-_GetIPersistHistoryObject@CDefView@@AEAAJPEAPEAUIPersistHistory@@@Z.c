/*
 * XREFs of ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800537C4
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180053540 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800555FC (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800D2760 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetIPersistHistoryObject(CDefView *this, struct IPersistHistory **a2)
{
  CBaseShellFolderViewCB *v3; // rcx
  __int64 (__fastcall *v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  HRESULT v5; // eax
  HRESULT v6; // edi
  _QWORD *v8; // rax
  void *v9; // rbx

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
      v8 = DirectUI::HAllocAndZero((DirectUI *)0x28);
      v9 = v8;
      if ( v8 )
      {
        v8[2] = 0LL;
        *((_DWORD *)v8 + 8) = 1;
        *v8 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
        v8[1] = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
        v8[3] = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        v6 = QISearch(v9, &stru_1804F9170, &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf, (void **)a2);
        CDefViewPersistHistory::Release((CDefViewPersistHistory *)v9);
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
