/*
 * XREFs of ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x18007A0A0
 * Callers:
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18007A02C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18007A404 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 * Callees:
 *     WPP_SF_SD @ 0x18010251C (WPP_SF_SD.c)
 */

__int64 __fastcall UtilWaitForMultipleObjects(const unsigned __int16 *a1, DWORD a2, void **const a3)
{
  int v5; // ebp
  DWORD TickCount; // esi
  DWORD v7; // ebx
  DWORD v8; // eax
  char v10; // al

  v5 = (int)a1;
  TickCount = GetTickCount();
  v7 = WaitForMultipleObjectsEx(a2, a3, 0, 0xFFFFFFFF, 0);
  v8 = GetTickCount();
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    if ( v8 < TickCount )
      v10 = v8 - TickCount - 1;
    else
      v10 = v8 - TickCount;
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      25,
      (unsigned int)&WPP_1438802b7369676459f81a17b26b9dfe_Traceguids,
      v5,
      v10);
  }
  return v7;
}
