/*
 * XREFs of GetLocalizedName @ 0x180220B7C
 * Callers:
 *     GetMUIString @ 0x18021ECE8 (GetMUIString.c)
 *     MatchStandardNameEnumProc @ 0x180221700 (MatchStandardNameEnumProc.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchCatW @ 0x18021FCD8 (StringCchCatW.c)
 *     FindResourceId @ 0x180220788 (FindResourceId.c)
 *     GetStringFromReg @ 0x180221354 (GetStringFromReg.c)
 *     LoadStringResource @ 0x1802215B4 (LoadStringResource.c)
 *     LoadMUILibraryW @ 0x1802221EC (LoadMUILibraryW.c)
 */

__int64 __fastcall GetLocalizedName(
        HKEY hKey,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6)
{
  BOOL v8; // esi
  int StringFromReg; // ebx
  bool v11; // zf
  DWORD v12; // edx
  LANGID v13; // r8
  HINSTANCE MUILibraryW; // rdi
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[38]; // [rsp+3Ah] [rbp-C6h] BYREF
  BYTE Data[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[254]; // [rsp+62h] [rbp-9Eh] BYREF
  WCHAR Buffer[264]; // [rsp+160h] [rbp+60h] BYREF

  *(_WORD *)Data = 0;
  v8 = 0;
  StringFromReg = -2147467259;
  memset_0(v21, 0, sizeof(v21));
  v11 = dword_1803A7AD8 == 0;
  cbData = 256;
  *a5 = 0;
  if ( !v11 )
    goto LABEL_12;
  dword_1803A7AD8 = 1;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    if ( StringCchCatW((STRSAFE_LPWSTR)Buffer, 0x104uLL, L"\\tzres.dll") >= 0 )
    {
      MUILibraryW = LoadMUILibraryW(Buffer, v12, v13);
      if ( MUILibraryW )
      {
        v18 = 0;
        memset_0(v19, 0, 0x22uLL);
        dword_1803A7AD8 = 0;
        v8 = 1;
        StringFromReg = GetStringFromReg(hKey, a3, &v18, 0x12uLL, 18);
        if ( StringFromReg >= 0 )
        {
          StringFromReg = FindResourceId((char *)&v18, &v16);
          if ( StringFromReg >= 0 )
          {
            StringFromReg = LoadStringResource(MUILibraryW);
            if ( StringFromReg >= 0 )
            {
              StringFromReg = StringCchCopyW((char *)a5, (unsigned int)a6, (char *)Data);
              v8 = StringFromReg < 0;
            }
          }
        }
        FreeLibrary(MUILibraryW);
      }
    }
  }
  if ( dword_1803A7AD8 || v8 )
  {
LABEL_12:
    StringFromReg = -2147467259;
    if ( !RegQueryValueExW(hKey, a4, 0LL, 0LL, Data, &cbData) )
    {
      StringFromReg = StringCchCopyW((char *)a5, (unsigned int)a6, (char *)Data);
      if ( StringFromReg >= 0 )
        return 262659;
    }
  }
  return (unsigned int)StringFromReg;
}
