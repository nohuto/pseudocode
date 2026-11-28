/*
 * XREFs of ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z @ 0x1804E718C
 * Callers:
 *     ?TriggerTimer@CTypeAheadFramework@@UEAAJXZ @ 0x1804E4C10 (-TriggerTimer@CTypeAheadFramework@@UEAAJXZ.c)
 *     ?s_WndProc@CTypeAheadFramework@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804E7230 (-s_WndProc@CTypeAheadFramework@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804E5EB0 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18051DCB4 (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::s_OnTimer(HWND hWnd, __int64 a2)
{
  unsigned int ResultsBatch; // edi
  LONG_PTR WindowLongPtrW; // rax
  CTypeAheadFramework *v5; // rbx
  int QueryId; // eax
  __int64 v7; // rcx

  ResultsBatch = -2147418113;
  if ( a2 == 1 )
  {
    ResultsBatch = 0;
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v5 = (CTypeAheadFramework *)WindowLongPtrW;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      QueryId = GetQueryId(*(const unsigned __int16 **)(WindowLongPtrW + 248));
      Template_q(v7, &TypeAhead_Timeout_Info, QueryId);
    }
    KillTimer(hWnd, 1uLL);
    if ( !*((_DWORD *)v5 + 81) )
    {
      *((_DWORD *)v5 + 81) = 1;
      ResultsBatch = CTypeAheadFramework::_ShowFirstResultsBatch(v5);
    }
    *((_DWORD *)v5 + 80) = 1;
  }
  return ResultsBatch;
}
