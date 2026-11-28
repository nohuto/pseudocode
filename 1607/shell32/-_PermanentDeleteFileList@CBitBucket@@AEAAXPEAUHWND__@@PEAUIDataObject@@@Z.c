/*
 * XREFs of ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1803554B4
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x180354250 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180152E60 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateShellItemArrayFromDataObject @ 0x180197540 (SHCreateShellItemArrayFromDataObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x180299A00 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x180354014 (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 */

void __fastcall CBitBucket::_PermanentDeleteFileList(CBitBucket *this, HWND a2, struct IDataObject *a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v7; // rax
  HCURSOR v8; // r14
  const struct _GUID *v9; // r8
  PCWSTR pszPath; // [rsp+20h] [rbp-69h] BYREF
  void *ppv; // [rsp+28h] [rbp-61h] BYREF
  int v12; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v13[4]; // [rsp+38h] [rbp-51h] BYREF
  int v14; // [rsp+3Ch] [rbp-4Dh]
  __int128 v15; // [rsp+44h] [rbp-45h]
  unsigned int v16; // [rsp+5Ch] [rbp-2Dh]
  void *v17[8]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+17h] BYREF
  int v19; // [rsp+A4h] [rbp+1Bh] BYREF
  _BYTE v20[8]; // [rsp+A8h] [rbp+1Fh] BYREF

  if ( (int)CBitBucket::_DataObjToRecycleItems(this, a3, (unsigned __int16 **)&pszPath, &v18) >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v7 = SetCursor(CursorW);
    v19 = 1;
    v8 = v7;
    memset_0(v13, 0, 0x60uLL);
    v12 = 104;
    v14 = 5;
    v16 = v18;
    v17[5] = a2;
    v15 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
    if ( v18 == 1 )
    {
      if ( !EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_Servicing_RecycleBinPermanentDeleteFriendlyName_62753677_FeatureDescriptorDetails)
        || (unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
      {
        if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v17) >= 0 )
        {
          v18 = 0;
          v15 = STCONFIRM_PERMANENTDELETE_STREAM;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)v17[0] + 48LL))(
            v17[0],
            541065216LL,
            &v18);
          if ( (v18 & 0x20400000) == 0x20000000 )
            v15 = STCONFIRM_PERMANENTDELETE_STORAGE;
        }
      }
      else
      {
        ppv = 0LL;
        if ( SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv) >= 0
          && (*(int (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)ppv + 64LL))(ppv, 0LL, v17) >= 0 )
        {
          v18 = 0;
          v15 = STCONFIRM_PERMANENTDELETE_STREAM;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)v17[0] + 48LL))(
            v17[0],
            541065216LL,
            &v18);
          if ( (v18 & 0x20400000) == 0x20000000 )
            v15 = STCONFIRM_PERMANENTDELETE_STORAGE;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
      }
    }
    if ( (int)STORAGE_SHConfirmOperation(&v12, &v19, v20) >= 0
      && (!v19 || (unsigned int)(v19 - 2) <= 1)
      && (int)SHCreateFileOperation(a2, 0x4000110u, v9, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, PCWSTR, void *))(**((_QWORD **)this + 18) + 72LL))(
             *((_QWORD *)this + 18),
             pszPath,
             ppv) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 168LL))(ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    SafeRelease<IShellItemArray>((__int64 *)v17);
    SetCursor(v8);
    LocalFree((HLOCAL)pszPath);
  }
}
