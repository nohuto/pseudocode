/*
 * XREFs of sub_180370F70 @ 0x180370F70
 * Callers:
 *     sub_18036F5E4 @ 0x18036F5E4 (sub_18036F5E4.c)
 *     sub_180370EB4 @ 0x180370EB4 (sub_180370EB4.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180370F70(__int64 a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  HANDLE FileW; // rax
  void *v8; // rdi
  _BYTE FileInformation[32]; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+60h] [rbp-28h]

  *a4 = -1LL;
  v6 = 0;
  FileW = CreateFileW(a2, 0xC0000000, 1u, 0LL, 4 - (unsigned int)(a3 != 0), 0x10000000u, 0LL);
  v8 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    if ( a3
      || !GetFileInformationByHandleEx(FileW, FileBasicInfo, FileInformation, 0x28u)
      || (v11 |= 0x2000u, SetFileInformationByHandle(v8, FileBasicInfo, FileInformation, 0x28u)) )
    {
      *a4 = v8;
      return v6;
    }
    CloseHandle(v8);
  }
  return (unsigned int)sub_1800B1F90();
}
