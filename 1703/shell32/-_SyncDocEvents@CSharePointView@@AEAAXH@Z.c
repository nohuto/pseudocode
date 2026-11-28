/*
 * XREFs of ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x1803CEB94
 * Callers:
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x1803CC1B0 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1803CC760 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x1803CDB28 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CD570 (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CSharePointView::_SyncDocEvents(DWORD *this, const struct _GUID *a2)
{
  BOOL *v2; // rsi
  BOOL v3; // edi
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = (BOOL *)(this + 462);
  v3 = (int)a2;
  if ( (this[462] != 0) != ((_DWORD)a2 != 0) )
  {
    if ( (int)CSharePointView::_GetDocument((CSharePointView *)this, a2, (void **)&punkTarget) >= 0 )
    {
      ConnectToConnectionPoint(
        (IUnknown *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)),
        &DIID_HTMLDocumentEvents,
        v3,
        punkTarget,
        this + 463,
        0LL);
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punkTarget->lpVtbl[36].QueryInterface)(punkTarget, &v6) >= 0 )
      {
        if ( v6 )
        {
          ConnectToConnectionPoint(
            (IUnknown *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)),
            &DIID_HTMLWindowEvents,
            v3,
            v6,
            this + 464,
            0LL);
          ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
        }
      }
      ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
    }
    *v2 = v3;
  }
}
