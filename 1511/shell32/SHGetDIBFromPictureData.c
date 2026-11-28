/*
 * XREFs of SHGetDIBFromPictureData @ 0x18050F3B8
 * Callers:
 *     SHGetUserPicture @ 0x18050F534 (SHGetUserPicture.c)
 *     SHGetUserPictureFromTileData @ 0x18050F5AC (SHGetUserPictureFromTileData.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall SHGetDIBFromPictureData(__int64 a1, unsigned int a2, HBITMAP *a3)
{
  unsigned int Error; // ebx
  HDC CompatibleDC; // r15
  __int64 v8; // rcx
  const void *v9; // r12
  BITMAPINFO *v10; // rax
  BITMAPINFO *v11; // r14
  void *v12; // rax
  void *v13; // r13
  HBITMAP DIBSection; // rax
  HBITMAP v15; // r12

  Error = 0;
  if ( !a1 || !a3 )
    return (unsigned int)-2147467261;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( !CompatibleDC )
    return (unsigned int)ResultFromKnownLastError();
  v8 = *(unsigned int *)(a1 + 10);
  v9 = (const void *)(v8 + a1);
  if ( (unsigned int)v8 < 0xE || a2 < (unsigned int)v8 )
  {
    Error = -2147418113;
    goto LABEL_18;
  }
  v10 = (BITMAPINFO *)CoTaskMemAlloc(v8 - 14);
  v11 = v10;
  if ( !v10 )
  {
    Error = -2147024882;
    goto LABEL_18;
  }
  memcpy_0(v10, (const void *)(a1 + 14), *(unsigned int *)(a1 + 10) - 14LL);
  v12 = CoTaskMemAlloc(a2 - *(_DWORD *)(a1 + 10));
  v13 = v12;
  if ( !v12 )
  {
    Error = -2147024882;
    goto LABEL_15;
  }
  memcpy_0(v12, v9, a2 - *(_DWORD *)(a1 + 10));
  DIBSection = CreateDIBSection(CompatibleDC, v11, 0, 0LL, 0LL, 0);
  v15 = DIBSection;
  if ( DIBSection )
  {
    if ( SetDIBits(CompatibleDC, DIBSection, 0, a2 - *(_DWORD *)(a1 + 10), v13, v11, 0) )
    {
      *a3 = v15;
      goto LABEL_12;
    }
    DeleteObject(v15);
  }
  Error = ResultFromKnownLastError();
LABEL_12:
  CoTaskMemFree(v13);
LABEL_15:
  CoTaskMemFree(v11);
LABEL_18:
  DeleteDC(CompatibleDC);
  return Error;
}
