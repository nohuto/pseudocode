/*
 * XREFs of ?WakeUpUsingMacAddresses@@YAXPEBG@Z @ 0x1803B5AA8
 * Callers:
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x1803B57F4 (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?WakeUpComputerUsingMAC@@YAXPEBG@Z @ 0x1803B58F4 (-WakeUpComputerUsingMAC@@YAXPEBG@Z.c)
 */

void __fastcall WakeUpUsingMacAddresses(const unsigned __int16 *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  char *v3; // rbx
  __int64 v4; // rsi
  wchar_t *v5; // rcx
  char *v6; // rdi
  __int64 v7; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, a2, a1, v2, v7, (char **)&pv) >= 0 )
  {
    v3 = (char *)pv;
    LODWORD(v4) = 0;
    v5 = (wchar_t *)pv;
    if ( *(_WORD *)pv )
    {
      v6 = (char *)pv;
      do
      {
        if ( *(_WORD *)v6 == 59 )
        {
          *(_WORD *)v6 = 0;
          WakeUpComputerUsingMAC(v5);
          v5 = (wchar_t *)(v6 + 2);
        }
        v4 = (unsigned int)(v4 + 1);
        v6 = &v3[2 * v4];
      }
      while ( *(_WORD *)v6 );
    }
    CoTaskMemFree(v3);
  }
}
