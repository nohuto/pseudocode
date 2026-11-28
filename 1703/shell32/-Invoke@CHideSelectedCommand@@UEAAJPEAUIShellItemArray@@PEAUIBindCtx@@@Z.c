/*
 * XREFs of ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A0B80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C1ACC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z @ 0x1802F9A18 (-ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180304930 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180304D94 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     CFilePropSheetPage_Create @ 0x180313304 (CFilePropSheetPage_Create.c)
 */

__int64 __fastcall CHideSelectedCommand::Invoke(
        CHideSelectedCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v6; // eax
  char *v7; // rbx
  int v8; // edi
  __int128 v9; // xmm2
  __int64 v10; // xmm1_8
  IUnknown *v11; // rcx
  IUnknown *v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h]
  int v16; // [rsp+38h] [rbp-28h]
  HWND phwnd; // [rsp+40h] [rbp-20h] BYREF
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
      v9 = *(_OWORD *)(v7 + 1304);
      v10 = *((_QWORD *)v7 + 165);
      v16 = *((_DWORD *)v7 + 332);
      v15 = v10;
      v11 = (IUnknown *)*((_QWORD *)this - 1);
      v14 = v9;
      DWORD1(v14) = DWORD1(v9) != 1;
      GetWindowFromSite(v11, &phwnd);
      CFilePropSheetPage::ApplyFileAttributesAsync((CFilePropSheetPage *)v7, (const struct ATTRIBUTESTATE *)&v14, phwnd);
      v12 = (IUnknown *)*((_QWORD *)this - 1);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v12,
             &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
             &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 3LL);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
    }
  }
  if ( v7 )
    CFilePropSheetPage::Release((CFilePropSheetPage *)v7);
  return (unsigned int)v8;
}
