/*
 * XREFs of WPP_SF_sSl @ 0x180018AA8
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001920 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005EBC (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSl(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const wchar_t *a5)
{
  __int64 v5; // r8
  __int64 v8; // rax
  const wchar_t *v9; // rdx
  __int64 v10; // r8
  const char *v11; // rcx

  v5 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
  }
  v9 = L"NULL";
  if ( a5 )
    v9 = a5;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v10 = v5 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = "NULL";
  if ( a4 )
    v11 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids, a2, v11, v10, v9);
}
