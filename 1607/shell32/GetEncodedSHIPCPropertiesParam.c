/*
 * XREFs of GetEncodedSHIPCPropertiesParam @ 0x18027B71C
 * Callers:
 *     SHInvokePrinterCommandW @ 0x18027C4F0 (SHInvokePrinterCommandW.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetEncodedSHIPCPropertiesParam(__int64 a1, _QWORD *a2)
{
  HLOCAL v2; // rbx
  int v3; // edi
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  unsigned __int16 *v8; // rcx
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0;
  hMem = 0LL;
  if ( !a1 )
    goto LABEL_11;
  if ( (a1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v6 = lstrlenW((LPCWSTR)a1) + 2;
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, v6, &hMem);
    if ( v3 >= 0 )
    {
      v2 = hMem;
      v8 = (unsigned __int16 *)hMem;
      *(_WORD *)hMem = 110;
      v9 = StringCchCatW(v8, v6, (char *)a1);
      goto LABEL_7;
    }
LABEL_9:
    v2 = hMem;
LABEL_10:
    LocalFree(v2);
    v2 = 0LL;
    goto LABEL_11;
  }
  v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 64, 0xCuLL, &hMem);
  if ( v3 < 0 )
    goto LABEL_9;
  v11 = a1;
  v2 = hMem;
  v9 = StringCchPrintfW((unsigned __int16 *)hMem, 12LL, L"%c%d", 105LL, v11);
LABEL_7:
  v3 = v9;
  if ( v9 < 0 )
    goto LABEL_10;
LABEL_11:
  result = (unsigned int)v3;
  *a2 = v2;
  return result;
}
