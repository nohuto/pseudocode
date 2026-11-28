/*
 * XREFs of _lambda_3295cfabaee4f02fda27593439242ec3_::_lambda_invoker_cdecl_ @ 0x14002D6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_3295cfabaee4f02fda27593439242ec3_::_lambda_invoker_cdecl_(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  HMODULE phModule; // [rsp+48h] [rbp+20h] BYREF

  phModule = 0LL;
  v3 = 1;
  if ( GetModuleHandleExW(1u, L"gdi32.dll", &phModule)
    && (g_pfnNamedEscape = (int (*)(HDC, unsigned __int16 *, int, int, const char *, int, char *))GetProcAddress(
                                                                                                    phModule,
                                                                                                    "NamedEscape")) != 0LL )
  {
    InitializeCriticalSection(&g_csNamedEscape);
  }
  else
  {
    return 0;
  }
  return v3;
}
