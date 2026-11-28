/*
 * XREFs of CreateInfoTipFromItem2 @ 0x18020C5B0
 * Callers:
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180184040 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801844A0 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180184BA0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     CreateInfoTipFromItem @ 0x18020C580 (CreateInfoTipFromItem.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x1802B382C (-_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18033DC64 (-GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18020BBC8 (--0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x18020BFE0 (-Release@CInfoTip@@UEAAKXZ.c)
 */

__int64 __fastcall CreateInfoTipFromItem2(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        char *a4,
        IID *riid,
        void **ppv)
{
  char *pcVal; // rbx
  unsigned int v9; // ebx
  CInfoTip *v10; // rax
  CInfoTip *v11; // rdi
  VARIANTARG pvarg; // [rsp+30h] [rbp-58h] BYREF

  *(_OWORD *)&pvarg.vt = 0uLL;
  pcVal = a4;
  *ppv = 0LL;
  pvarg.pRecInfo = 0LL;
  if ( (a4
     || a3
     && a1
     && ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, VARIANTARG *))a1->lpVtbl[1].EnumObjects)(
          a1,
          a2,
          a3,
          &pvarg) >= 0
     && pvarg.vt == 8
     && (pcVal = pvarg.pcVal) != 0LL)
    && ((unsigned __int64)pcVal < 0x10000 || *(_WORD *)pcVal) )
  {
    v10 = (CInfoTip *)operator new((DirectUI *)0x8E0, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v10 )
      v11 = CInfoTip::CInfoTip(v10, pcVal, a1, a2);
    else
      v11 = 0LL;
    v9 = v11 == 0LL ? 0x8007000E : 0;
    if ( v11 )
    {
      v9 = QISearch(v11, &stru_180500450, riid, ppv);
      CInfoTip::Release(v11);
    }
  }
  else
  {
    v9 = -2147024809;
  }
  VariantClear(&pvarg);
  return v9;
}
