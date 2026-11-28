/*
 * XREFs of ?GetDefaultIconHandle@CFSIconManager@@UEAAJPEAPEAUHICON__@@@Z @ 0x18041FA90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconManager::GetDefaultIconHandle(const WCHAR *this, HICON *a2)
{
  UINT v4; // r9d
  unsigned int v5; // esi
  SHFILEINFOW psfi; // [rsp+30h] [rbp-508h] BYREF
  _DWORD v8[4]; // [rsp+2F0h] [rbp-248h] BYREF
  _WORD v9[264]; // [rsp+300h] [rbp-238h] BYREF

  *a2 = 0LL;
  if ( (*(int (__fastcall **)(const WCHAR *, _WORD *, __int64, _DWORD *))(*(_QWORD *)this + 32LL))(this, v9, 260LL, v8) >= 0 )
    (*(void (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)this + 64LL))(this, 0LL);
  if ( SHGetFileInfoW_0(this + 4, 0, &psfi, v4, 0x100u) )
  {
    *a2 = psfi.hIcon;
    v5 = 0;
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v9[0] )
    (*(void (__fastcall **)(const WCHAR *, _WORD *, _QWORD, _QWORD))(*(_QWORD *)this + 56LL))(this, v9, v8[0], 0LL);
  return v5;
}
