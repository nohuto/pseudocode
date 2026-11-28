/*
 * XREFs of ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z @ 0x18048D3C0
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x18048E098 (-_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z.c)
 */

__int64 __fastcall CShellDispatch::FindPrinter(
        CShellDispatch *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v7; // edi
  LPWSTR *v8; // rax
  LPWSTR *v9; // rbx

  if ( !a2 || !a3 || !a4 )
    return 2147942487LL;
  v7 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    v8 = (LPWSTR *)LocalAlloc(0x40u, 0x18uLL);
    v9 = v8;
    if ( !v8 )
      return 2147942414LL;
    if ( g_pfn_Str_SetPtrW(v8, a2) && g_pfn_Str_SetPtrW(v9 + 1, a3) && g_pfn_Str_SetPtrW(v9 + 2, a4) )
    {
      if ( SHCreateThread(_FindPrinterThreadProc, v9, 0xCu, 0LL) )
        v9 = 0LL;
    }
    _FreeFindPrinterInfo(v9);
  }
  return v7;
}
