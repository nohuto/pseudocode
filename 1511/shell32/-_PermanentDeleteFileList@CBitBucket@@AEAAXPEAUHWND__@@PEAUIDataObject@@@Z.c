/*
 * XREFs of ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802EA968
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802E9640 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802E940C (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     SHCreateFileOperation @ 0x1804F3798 (SHCreateFileOperation.c)
 */

void __fastcall CBitBucket::_PermanentDeleteFileList(CBitBucket *this, HWND a2, struct IDataObject *a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v6; // rax
  HCURSOR v7; // r15
  __int64 v8; // r8
  PCWSTR pszPath; // [rsp+20h] [rbp-59h] BYREF
  unsigned int v10[2]; // [rsp+28h] [rbp-51h] BYREF
  int v11; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v12[4]; // [rsp+38h] [rbp-41h] BYREF
  int v13; // [rsp+3Ch] [rbp-3Dh]
  __int128 v14; // [rsp+44h] [rbp-35h]
  unsigned int v15; // [rsp+5Ch] [rbp-1Dh]
  void *ppv[8]; // [rsp+60h] [rbp-19h] BYREF
  int v17; // [rsp+A0h] [rbp+27h] BYREF
  _BYTE v18[4]; // [rsp+A4h] [rbp+2Bh] BYREF

  if ( (int)CBitBucket::_DataObjToRecycleItems(this, a3, (unsigned __int16 **)&pszPath, v10) >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v6 = SetCursor(CursorW);
    v17 = 1;
    v7 = v6;
    memset_0(v12, 0, 0x60uLL);
    v11 = 104;
    v13 = 5;
    v15 = v10[0];
    ppv[5] = a2;
    v14 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
    if ( v10[0] == 1 && SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
    {
      v10[0] = 0;
      v14 = STCONFIRM_PERMANENTDELETE_STREAM;
      (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], 541065216LL, v10);
      if ( (v10[0] & 0x20400000) == 0x20000000 )
        v14 = STCONFIRM_PERMANENTDELETE_STORAGE;
    }
    if ( (int)STORAGE_SHConfirmOperation(&v11, &v17, v18) >= 0
      && (!v17 || (unsigned int)(v17 - 2) <= 1)
      && (int)SHCreateFileOperation(a2, 67109136LL, v8, v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, PCWSTR, _QWORD))(**((_QWORD **)this + 18) + 72LL))(
             *((_QWORD *)this + 18),
             pszPath,
             *(_QWORD *)v10) >= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 168LL))(*(_QWORD *)v10);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
    }
    SafeRelease<IShellItemArray>((__int64 *)ppv);
    SetCursor(v7);
    LocalFree((HLOCAL)pszPath);
  }
}
