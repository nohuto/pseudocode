/*
 * XREFs of LoadCodePageAsDLL @ 0x1800BEC74
 * Callers:
 *     GetCPHashNode @ 0x180030D30 (GetCPHashNode.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005CA8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005CD0 (NlsWriteEtwEvent.c)
 *     SetErrorMode @ 0x180025910 (SetErrorMode.c)
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 *     GetProcAddress @ 0x18002B470 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180042B80 (LoadLibraryExW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     NlsIsDll @ 0x1800BEDB0 (NlsIsDll.c)
 *     GetCodePageDLLPathName @ 0x1800C1A4C (GetCodePageDLLPathName.c)
 */

__int64 __fastcall LoadCodePageAsDLL(__int64 a1, FARPROC *a2, HMODULE *a3)
{
  unsigned int v3; // edi
  UINT v6; // ebx
  int v8; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[3]; // [rsp+28h] [rbp-D8h] BYREF
  int EtwStringByteSize; // [rsp+40h] [rbp-C0h]
  int v11; // [rsp+44h] [rbp-BCh]
  WCHAR LibFileName[512]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  v8 = a1;
  *a2 = 0LL;
  LibFileName[0] = 0;
  *a3 = 0LL;
  if ( (unsigned int)GetCodePageDLLPathName(a1, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
    return (unsigned int)-1073741515;
  v6 = SetErrorMode(0x8003u);
  SetErrorMode(v6 | 0x8003);
  *a3 = LoadLibraryExW(LibFileName, 0LL, 0);
  SetErrorMode(v6);
  if ( *a3 )
    *a2 = GetProcAddress(*a3, "NlsDllCodePageTranslation");
  if ( !*a2 )
  {
    v9[1] = 4LL;
    v9[0] = &v8;
    v9[2] = LibFileName;
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)LibFileName);
    v11 = 0;
    if ( *a3 )
    {
      NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_CODEPAGE_CORRUPT, 2u, (_EVENT_DATA_DESCRIPTOR *)v9);
      v3 = -1073741511;
      FreeLibrary(*a3);
      return v3;
    }
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_CODEPAGE_MISSING, 2u, (_EVENT_DATA_DESCRIPTOR *)v9);
    return (unsigned int)-1073741515;
  }
  return v3;
}
