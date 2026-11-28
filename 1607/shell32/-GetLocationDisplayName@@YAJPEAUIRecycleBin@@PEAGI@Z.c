/*
 * XREFs of ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x18047CFB8
 * Callers:
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18047D848 (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall GetLocationDisplayName(struct IRecycleBin *a1, char *a2)
{
  int result; // eax
  UINT v4; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4E8h] BYREF
  WCHAR pszPath[264]; // [rsp+2F0h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(struct IRecycleBin *, WCHAR *, __int64))(*(_QWORD *)a1 + 160LL))(
             a1,
             pszPath,
             260LL);
  if ( result >= 0 )
  {
    if ( SHGetFileInfoW_0(pszPath, 0x10u, &psfi, v4, 0x210u) )
      return StringCchCopyW(a2, 260LL, (char *)psfi.szDisplayName);
    else
      return ResultFromKnownLastError();
  }
  return result;
}
