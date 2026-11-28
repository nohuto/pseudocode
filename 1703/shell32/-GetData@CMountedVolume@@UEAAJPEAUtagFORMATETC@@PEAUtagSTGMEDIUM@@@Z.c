/*
 * XREFs of ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C21D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x1800B5808 (IDLData_InitializeClipboardFormats.c)
 */

__int64 __fastcall CMountedVolume::GetData(CMountedVolume *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  unsigned int v6; // edi
  HBITMAP v7; // rax

  v6 = -2147467259;
  IDLData_InitializeClipboardFormats();
  if ( *((_WORD *)this + 6) )
  {
    a3->hBitmap = 0LL;
    a3->pUnkForRelease = 0LL;
    a3->tymed = 1;
    if ( g_cfMountedVolume == a2->cfFormat && (a2->tymed & 1) != 0 )
    {
      v7 = (HBITMAP)GlobalAlloc(0x40u, 0x21EuLL);
      a3->hBitmap = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = 20;
        *((_DWORD *)v7 + 4) = 1;
        return (unsigned int)StringCchCopyW((char *)v7 + 20, 260LL, (char *)this + 12);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v6;
}
