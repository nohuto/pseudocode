/*
 * XREFs of ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802DBEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetWindowFromSite @ 0x1800BF3B0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z @ 0x18033B944 (-ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803464A4 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803468CC (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     CFilePropSheetPage_Create @ 0x1803549BC (CFilePropSheetPage_Create.c)
 */

__int64 __fastcall CHideSelectedCommand::Invoke(
        CHideSelectedCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v6; // eax
  char *v7; // rdi
  int v8; // r14d
  __int128 v9; // xmm0
  __int64 v10; // xmm1_8
  IUnknown *v11; // rcx
  IUnknown *v12; // rcx
  HWND phwnd; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  int v17; // [rsp+40h] [rbp-20h]
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v6 = CFilePropSheetPage_Create(&ppvOut);
  v7 = (char *)ppvOut;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v8 = CFilePropSheetPage::InitWithItems((CFilePropSheetPage *)ppvOut, a2, a3);
    if ( v8 >= 0 )
    {
      v9 = *(_OWORD *)(v7 + 1816);
      v10 = *((_QWORD *)v7 + 229);
      v17 = *((_DWORD *)v7 + 460);
      v15 = v9;
      v16 = v10;
      v11 = (IUnknown *)*((_QWORD *)this - 1);
      DWORD1(v15) = DWORD1(v9) != 1;
      GetWindowFromSite(v11, &phwnd);
      CFilePropSheetPage::ApplyFileAttributesAsync((CFilePropSheetPage *)v7, (const struct ATTRIBUTESTATE *)&v15, phwnd);
      v12 = (IUnknown *)*((_QWORD *)this - 1);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v12,
             (const GUID *const)&SID_SExplorerRibbon,
             &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 3LL);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
    }
  }
  if ( v7 )
    CFilePropSheetPage::Release((CFilePropSheetPage *)v7);
  return (unsigned int)v8;
}
