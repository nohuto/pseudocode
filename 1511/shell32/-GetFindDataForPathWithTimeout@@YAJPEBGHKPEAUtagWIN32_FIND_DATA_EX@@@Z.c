/*
 * XREFs of ?GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180420378
 * Callers:
 *     ?_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180425B7C (-_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FindFirstWithTimeout@CGetFindDataWithTimeout@@QEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18041F1E8 (-FindFirstWithTimeout@CGetFindDataWithTimeout@@QEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?Release@CGetFindDataWithTimeout@@QEAAKXZ @ 0x180422F8C (-Release@CGetFindDataWithTimeout@@QEAAKXZ.c)
 */

__int64 __fastcall GetFindDataForPathWithTimeout(char *a1, int a2, int a3, struct tagWIN32_FIND_DATA_EX *a4)
{
  char *v8; // rax
  CGetFindDataWithTimeout *v9; // rbx
  unsigned int FirstWithTimeout; // edi

  v8 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x480);
  v9 = (CGetFindDataWithTimeout *)v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = 1;
    *((_DWORD *)v8 + 1) = a2;
    *((_DWORD *)v8 + 2) = a3;
    StringCchCopyW(v8 + 12, 260LL, a1);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    FirstWithTimeout = CGetFindDataWithTimeout::FindFirstWithTimeout(v9, a4);
    CGetFindDataWithTimeout::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return FirstWithTimeout;
}
