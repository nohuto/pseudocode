/*
 * XREFs of ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x180452A54
 * Callers:
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x1804502F0 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804508C0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x1804519B0 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804512E0 (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CSharePointView::_SyncDocEvents(CSharePointView *this, const struct _GUID *a2)
{
  BOOL v2; // ebp
  IUnknown *punkTarget; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *v5; // [rsp+38h] [rbp-30h] BYREF

  v2 = (int)a2;
  if ( (*((_DWORD *)this + 462) != 0) != ((_DWORD)a2 != 0) )
  {
    if ( (int)CSharePointView::_GetDocument(this, a2, (void **)&punkTarget) >= 0 )
    {
      ConnectToConnectionPoint((IUnknown *)this + 1, &DIID_HTMLDocumentEvents, v2, punkTarget, (DWORD *)this + 463, 0LL);
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punkTarget->lpVtbl[36].QueryInterface)(punkTarget, &v5) >= 0 )
      {
        if ( v5 )
        {
          ConnectToConnectionPoint((IUnknown *)this + 1, &DIID_HTMLWindowEvents, v2, v5, (DWORD *)this + 464, 0LL);
          ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
        }
      }
      ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
    }
    *((_DWORD *)this + 462) = v2;
  }
}
