/*
 * XREFs of ExtractVersionInfo @ 0x140052244
 * Callers:
 *     AddSQMDataPoint @ 0x14005214C (AddSQMDataPoint.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     StringCbPrintfW @ 0x1400528E4 (StringCbPrintfW.c)
 *     StringCchCopyW @ 0x140052944 (StringCchCopyW.c)
 */

int __fastcall ExtractVersionInfo(LPCWSTR lpwstrFilename, STRSAFE_LPWSTR pszDest)
{
  void *v4; // rbx
  void *v5; // rax
  DWORD v6; // edi
  HANDLE ProcessHeap; // rax
  unsigned __int16 v8; // r8
  unsigned __int16 v9; // r9
  unsigned int i; // ecx
  HANDLE v11; // rax
  LPVOID lpData; // [rsp+20h] [rbp-E8h]
  unsigned int puLen; // [rsp+34h] [rbp-D4h] BYREF
  unsigned __int16 v15; // [rsp+38h] [rbp-D0h]
  DWORD dwHandle[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+48h] [rbp-C0h] BYREF
  void *v18; // [rsp+50h] [rbp-B8h]
  LPVOID lpBuffer; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t pszDesta; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v21[110]; // [rsp+62h] [rbp-A6h] BYREF

  dwHandle[0] = 0;
  v4 = 0LL;
  v18 = 0LL;
  lpBuffer = 0LL;
  puLen = 0;
  pszDesta = 0;
  memset_0(v21, 0, 0x62uLL);
  pszSrc = 0LL;
  LODWORD(v5) = GetFileVersionInfoSizeExW(1u, lpwstrFilename, dwHandle);
  v6 = (unsigned int)v5;
  if ( (_DWORD)v5 )
  {
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, v6);
    v4 = v5;
    v18 = v5;
    if ( v5 )
    {
      LODWORD(v5) = GetFileVersionInfoExW(1u, lpwstrFilename, dwHandle[0], v6, v5);
      if ( (_DWORD)v5 )
      {
        LODWORD(v5) = VerQueryValueW(v4, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen);
        if ( (_DWORD)v5 )
        {
          v8 = *(_WORD *)lpBuffer;
          v15 = *(_WORD *)lpBuffer;
          v9 = *((_WORD *)lpBuffer + 1);
          for ( i = 0; ; ++i )
          {
            dwHandle[1] = i;
            if ( i >= puLen >> 2 )
              break;
            if ( (*((_WORD *)lpBuffer + 2 * i) & 0x3FF) == 9 )
            {
              v8 = *((_WORD *)lpBuffer + 2 * i);
              v15 = v8;
              v9 = *((_WORD *)lpBuffer + 2 * i + 1);
            }
          }
          LODWORD(lpData) = v9;
          LODWORD(v5) = StringCbPrintfW(&pszDesta, 0x64uLL, L"\\StringFileInfo\\%04x%04x\\CompanyName", v8, lpData);
          if ( (int)v5 >= 0 )
          {
            LODWORD(v5) = VerQueryValueW(v4, (LPCWSTR)&pszDesta, (LPVOID *)&pszSrc, &puLen);
            if ( (_DWORD)v5 )
              LODWORD(v5) = StringCchCopyW(pszDest, 0x104uLL, pszSrc);
          }
        }
      }
    }
  }
  if ( v4 )
  {
    v11 = GetProcessHeap();
    LODWORD(v5) = HeapFree(v11, 0, v4);
  }
  return (int)v5;
}
