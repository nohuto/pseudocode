/*
 * XREFs of ?Load@CFONProps@@UEAAJPEBG@Z @ 0x180385F20
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_18038616C @ 0x18038616C (sub_18038616C.c)
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x1803864E0 (-_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z.c)
 *     sub_1803865B4 @ 0x1803865B4 (sub_1803865B4.c)
 */

__int64 __fastcall CFONProps::Load(CFONProps *this, LPCWSTR lpFileName)
{
  HANDLE FileW; // rdi
  signed int ResourceTables; // ebx
  int v5; // r8d
  DWORD v6; // ebx
  _WORD v8[8]; // [rsp+40h] [rbp-68h] BYREF
  _WORD v9[30]; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+8Ch] [rbp-1Ch]

  FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (ResourceTables = ResultFromKnownLastError(), ResourceTables >= 0) )
  {
    ResourceTables = sub_18038616C(FileW, v8, 2LL);
    if ( ResourceTables >= 0 )
    {
      if ( ((v8[0] - 512) & 0xFEFF) == 0 )
        goto LABEL_10;
      ResourceTables = sub_1803865B4((_DWORD)FileW, 0, v5, 0, 0LL);
      if ( ResourceTables < 0 )
        goto LABEL_11;
      ResourceTables = sub_18038616C(FileW, v9, 64LL);
      if ( ResourceTables < 0 )
        goto LABEL_11;
      if ( v9[0] == 23117 && (v6 = v10, v6 < GetFileSize(FileW, 0LL)) )
        ResourceTables = CFONProps::_ReadResourceTables(this, FileW, v6);
      else
LABEL_10:
        ResourceTables = -2147467259;
    }
LABEL_11:
    CloseHandle(FileW);
  }
  return (unsigned int)ResourceTables;
}
