/*
 * XREFs of CreateInfoTipFromItem2 @ 0x180157F40
 * Callers:
 *     ?s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180156520 (-s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18024E1B0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18024E500 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     CreateInfoTipFromItem @ 0x1802BCE30 (CreateInfoTipFromItem.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x18034C560 (-_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803D06B8 (-GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803D4800 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x180157830 (-Release@CInfoTip@@UEAAKXZ.c)
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180157CAC (--0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInfoTipFromItem2(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        LONGLONG a4,
        IID *riid,
        void **ppv)
{
  LONGLONG llVal; // rbx
  CInfoTip *v9; // rax
  CInfoTip *v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // edx
  VARIANTARG pvarg; // [rsp+30h] [rbp-58h] BYREF

  memset(&pvarg, 0, 18);
  llVal = a4;
  *ppv = 0LL;
  *(_DWORD *)((char *)&pvarg.decVal + 18) = 0;
  *((_WORD *)&pvarg.decVal + 11) = 0;
  if ( (a4
     || a3
     && a1
     && ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, VARIANTARG *))a1->lpVtbl[1].EnumObjects)(
          a1,
          a2,
          a3,
          &pvarg) >= 0
     && pvarg.vt == 8
     && (llVal = pvarg.llVal) != 0)
    && ((llVal & 0xFFFFFFFFFFFF0000uLL) == 0 || *(_WORD *)llVal) )
  {
    v9 = (CInfoTip *)operator new(0x8E0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v9 )
      v10 = CInfoTip::CInfoTip(v9, (char *)llVal, a1, a2);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v11 = QISearch(v10, &stru_18059C940, riid, ppv);
      CInfoTip::Release(v10, v12);
    }
    else
    {
      v11 = -2147024882;
    }
  }
  else
  {
    v11 = -2147024809;
  }
  VariantClear(&pvarg);
  return v11;
}
