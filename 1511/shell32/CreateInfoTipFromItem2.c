/*
 * XREFs of CreateInfoTipFromItem2 @ 0x18025DAB0
 * Callers:
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802186C0 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     CreateInfoTipFromItem @ 0x18025DA80 (CreateInfoTipFromItem.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x18036C40C (-_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180380D9C (-GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803A32D0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803B4E60 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042D290 (-s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18025D28C (--0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x18025D740 (-Release@CInfoTip@@UEAAKXZ.c)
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
  unsigned int v9; // ebx
  CInfoTip *v10; // rax
  CInfoTip *v11; // rdi
  VARIANTARG pvarg; // [rsp+20h] [rbp-58h] BYREF

  pvarg.vt = 0;
  llVal = a4;
  *(_QWORD *)&pvarg.decVal.scale = 0LL;
  *ppv = 0LL;
  *(ULONGLONG *)((char *)&pvarg.decVal.Lo64 + 2) = 0LL;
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
    v10 = (CInfoTip *)DirectUI::HAllocAndZero((DirectUI *)0x8E0);
    if ( v10 )
      v11 = CInfoTip::CInfoTip(v10, (char *)llVal, a1, a2);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v9 = QISearch(v11, &stru_180621420, riid, ppv);
      CInfoTip::Release(v11);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  else
  {
    v9 = -2147024809;
  }
  VariantClear(&pvarg);
  return v9;
}
