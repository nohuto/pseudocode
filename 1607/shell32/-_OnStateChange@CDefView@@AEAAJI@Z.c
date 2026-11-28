/*
 * XREFs of ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B9950
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x1800B7130 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800B87E4 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x1800B8A58 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x1800B8AC0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x18015A0A8 (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18015C114 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z @ 0x18013E144 (--0-$CComQIPtr@UIObjectArray@@$1-_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnStateChange(CDefView *this, unsigned int a2)
{
  CDefView *v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v4 = -2147467263;
  if ( *((_QWORD *)this + 70) )
  {
    ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(&v6);
    if ( *((_QWORD *)v3 + 65) )
      v3 = (CDefView *)*((_QWORD *)v3 + 65);
    v4 = (*(__int64 (__fastcall **)(__int64, CDefView *, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, v3, a2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  return v4;
}
