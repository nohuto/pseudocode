/*
 * XREFs of ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180109A14
 * Callers:
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180109A14 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x18010D740 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18010D890 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     ?GetPossibleRedirectTarget@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801095E0 (-GetPossibleRedirectTarget@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOL.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180109A14 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180109AB0 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLayoutDefinitionAllowRedirect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct _GUID *a4,
        CCommonLayoutDefinition **a5)
{
  unsigned int v6; // ebp
  int LayoutDefinition; // ebx
  CCommonLayoutDefinition *v8; // rcx
  __int64 (__fastcall *v9)(CCommonLayoutDefinition *, const struct _GUID *, int *, struct _ITEMIDLIST_ABSOLUTE **); // rax
  int PossibleRedirectTarget; // eax
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  int v14; // [rsp+40h] [rbp-38h] BYREF

  v6 = a1;
  *a5 = 0LL;
  LayoutDefinition = GetLayoutDefinition(a1, a2, a3, a5);
  if ( LayoutDefinition >= 0 )
  {
    v8 = *a5;
    v9 = *(__int64 (__fastcall **)(CCommonLayoutDefinition *, const struct _GUID *, int *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)*a5 + 32LL);
    if ( v9 == CCommonLayoutDefinition::GetPossibleRedirectTarget )
      PossibleRedirectTarget = CCommonLayoutDefinition::GetPossibleRedirectTarget(
                                 v8,
                                 a4,
                                 &v14,
                                 (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    else
      PossibleRedirectTarget = v9(v8, a4, &v14, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    LayoutDefinition = PossibleRedirectTarget;
    if ( PossibleRedirectTarget >= 0 && v14 )
    {
      (*(void (__fastcall **)(CCommonLayoutDefinition *))(*(_QWORD *)*a5 + 16LL))(*a5);
      LayoutDefinition = GetLayoutDefinitionAllowRedirect(v6, pv, a3, a4, a5);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)LayoutDefinition;
}
