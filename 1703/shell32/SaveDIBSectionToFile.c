/*
 * XREFs of SaveDIBSectionToFile @ 0x18047E250
 * Callers:
 *     SHConvertImageToUserTile @ 0x18047E4A8 (SHConvertImageToUserTile.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall SaveDIBSectionToFile(HGDIOBJ h, __int64 a2, const WCHAR *a3)
{
  HANDLE FileW; // rdi
  int v7; // ecx
  unsigned int v8; // ebx
  HDC CompatibleDC; // rax
  HDC v10; // rsi
  HGDIOBJ v11; // r15
  UINT DIBColorTable; // eax
  DWORD NumberOfBytesWritten; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pv[12]; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+5Ch] [rbp-A4h]
  LPCVOID lpBuffer; // [rsp+68h] [rbp-98h]
  _BYTE v17[8]; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h]
  unsigned __int16 v19; // [rsp+7Eh] [rbp-82h]
  int v20; // [rsp+80h] [rbp-80h]
  DWORD nNumberOfBytesToWrite; // [rsp+84h] [rbp-7Ch]
  int v22; // [rsp+90h] [rbp-70h]
  _BYTE v23[40]; // [rsp+98h] [rbp-68h] BYREF
  __int16 Buffer; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+C2h] [rbp-3Eh]
  LONG lDistanceToMove; // [rsp+CAh] [rbp-36h]
  RGBQUAD prgbq; // [rsp+D0h] [rbp-30h] BYREF

  if ( !GetObjectW(h, 104, pv) )
    return 0LL;
  if ( !nNumberOfBytesToWrite )
    nNumberOfBytesToWrite = v18 * v15;
  if ( v19 <= 8u && !v22 )
    v22 = 1 << v19;
  FileW = CreateFileW(a3, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  v25 = 0LL;
  lDistanceToMove = 0;
  Buffer = 19778;
  v7 = 4 * v22 + 54;
  if ( v20 == 3 )
    v7 = 4 * v22 + 66;
  lDistanceToMove = (v7 + 15) & 0xFFFFFFF0;
  LODWORD(v25) = nNumberOfBytesToWrite + lDistanceToMove;
  v8 = WriteFile(FileW, &Buffer, 0xEu, &NumberOfBytesWritten, 0LL);
  if ( v8 )
  {
    v8 = WriteFile(FileW, v17, 0x28u, &NumberOfBytesWritten, 0LL);
    if ( v8 )
    {
      if ( v20 == 3 )
        v8 = WriteFile(FileW, v23, 0xCu, &NumberOfBytesWritten, 0LL);
      if ( v8 )
      {
        if ( !v22 )
        {
LABEL_21:
          if ( v8 )
          {
            SetFilePointer(FileW, lDistanceToMove, 0LL, 0);
            v8 = WriteFile(FileW, lpBuffer, nNumberOfBytesToWrite, &NumberOfBytesWritten, 0LL);
            SetEndOfFile(FileW);
          }
          goto LABEL_23;
        }
        v8 = 0;
        CompatibleDC = CreateCompatibleDC(0LL);
        v10 = CompatibleDC;
        if ( CompatibleDC )
        {
          v11 = SelectObject(CompatibleDC, h);
          DIBColorTable = GetDIBColorTable(v10, 0, 0x100u, &prgbq);
          if ( DIBColorTable == v22 )
            v8 = WriteFile(FileW, &prgbq, 4 * v22, &NumberOfBytesWritten, 0LL);
          SelectObject(v10, v11);
          DeleteDC(v10);
          goto LABEL_21;
        }
      }
    }
  }
LABEL_23:
  CloseHandle(FileW);
  if ( !v8 )
    DeleteFileW(a3);
  return v8;
}
