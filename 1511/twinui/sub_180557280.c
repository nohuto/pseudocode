/*
 * XREFs of sub_180557280 @ 0x180557280
 * Callers:
 *     sub_1805567BC @ 0x1805567BC (sub_1805567BC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180557280(const WCHAR *a1)
{
  unsigned int v1; // edi
  UINT v2; // ebx
  UINT DriveTypeW; // eax
  WCHAR szVolumePathName[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( GetVolumePathNameW(a1, szVolumePathName, 0x104u) )
  {
    v2 = SetErrorMode(0x8001u);
    DriveTypeW = GetDriveTypeW(szVolumePathName);
    if ( DriveTypeW == 3 || DriveTypeW == 2 && !(unsigned int)SHCORE_190(&unk_1806A62C0) )
      v1 = 1;
    SetErrorMode(v2);
  }
  return v1;
}
