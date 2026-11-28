/*
 * XREFs of ?WakeUpUsingMacAddresses@@YAXPEBG@Z @ 0x18031DF78
 * Callers:
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x18031DCCC (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?WakeUpComputerUsingMAC@@YAXPEBG@Z @ 0x18031DDC8 (-WakeUpComputerUsingMAC@@YAXPEBG@Z.c)
 */

void __fastcall WakeUpUsingMacAddresses(const unsigned __int16 *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  char *v3; // rbx
  __int64 v4; // rdi
  const unsigned __int16 *v5; // rcx
  __int64 v6; // rsi
  char *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, a2, a1, v2, v8, (char **)&pv) >= 0 )
  {
    v3 = (char *)pv;
    LODWORD(v4) = 0;
    v5 = (const unsigned __int16 *)pv;
    if ( *(_WORD *)pv )
    {
      v6 = 0LL;
      v7 = (char *)pv;
      do
      {
        if ( *(_WORD *)v7 == 59 )
        {
          *(_WORD *)v7 = 0;
          WakeUpComputerUsingMAC(v5);
          v5 = (const unsigned __int16 *)&v3[v6 + 2];
        }
        v4 = (unsigned int)(v4 + 1);
        v6 = 2 * v4;
        v7 = &v3[2 * v4];
      }
      while ( *(_WORD *)v7 );
    }
    CoTaskMemFree(v3);
  }
}
