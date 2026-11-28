/*
 * XREFs of ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802BE734
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802BD520 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801E48D8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802BD2EC (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 */

void __fastcall CBitBucket::_PermanentDeleteFileList(CBitBucket *this, HWND a2, struct IDataObject *a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v6; // rax
  HCURSOR v7; // rsi
  const struct _GUID *v8; // r8
  PCWSTR pszPath; // [rsp+20h] [rbp-49h] BYREF
  void *v10; // [rsp+28h] [rbp-41h] BYREF
  int v11; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v12[4]; // [rsp+38h] [rbp-31h] BYREF
  int v13; // [rsp+3Ch] [rbp-2Dh]
  __int128 v14; // [rsp+44h] [rbp-25h]
  int v15; // [rsp+5Ch] [rbp-Dh]
  void *ppv[8]; // [rsp+60h] [rbp-9h] BYREF
  int v17; // [rsp+A0h] [rbp+37h] BYREF
  _BYTE v18[4]; // [rsp+A4h] [rbp+3Bh] BYREF

  if ( (int)CBitBucket::_DataObjToRecycleItems(this, a3, (unsigned __int16 **)&pszPath, (unsigned int *)&v10) >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v6 = SetCursor(CursorW);
    v17 = 1;
    v7 = v6;
    memset_0(v12, 0, 0x60uLL);
    v11 = 104;
    v13 = 5;
    v15 = (int)v10;
    ppv[5] = a2;
    v14 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
    if ( (_DWORD)v10 == 1
      && SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
    {
      LODWORD(v10) = 0;
      v14 = STCONFIRM_PERMANENTDELETE_STREAM;
      (*(void (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], 541065216LL, &v10);
      if ( ((unsigned int)v10 & 0x20400000) == 0x20000000 )
        v14 = STCONFIRM_PERMANENTDELETE_STORAGE;
    }
    if ( (int)STORAGE_SHConfirmOperation(&v11, &v17, v18) >= 0
      && (!v17 || (unsigned int)(v17 - 2) <= 1)
      && (int)SHCreateFileOperation(a2, 0x4000110u, v8, &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, PCWSTR, void *))(**((_QWORD **)this + 18) + 72LL))(
             *((_QWORD *)this + 18),
             pszPath,
             v10) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 168LL))(v10);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)ppv);
    SetCursor(v7);
    LocalFree((HLOCAL)pszPath);
  }
}
