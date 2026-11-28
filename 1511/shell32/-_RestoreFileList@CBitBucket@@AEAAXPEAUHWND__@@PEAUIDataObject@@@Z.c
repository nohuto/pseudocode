/*
 * XREFs of ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802EAB90
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802E9640 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateFileOperation @ 0x1804F3798 (SHCreateFileOperation.c)
 */

void __fastcall CBitBucket::_RestoreFileList(CBitBucket *this, HWND a2, struct IDataObject *a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v6; // rsi
  __int64 v7; // r8
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v9 = 0LL;
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v9) >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v8 = 0LL;
    v6 = SetCursor(CursorW);
    if ( (int)SHCreateFileOperation(a2, 67109696LL, v7, &v8) >= 0
      && (*(int (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 18) + 96LL))(
           *((_QWORD *)this + 18),
           v9,
           v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
    }
    SetCursor(v6);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
}
