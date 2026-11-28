/*
 * XREFs of ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x18001DA2C
 * Callers:
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x18001C758 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001D600 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 * Callees:
 *     WPP_SF_SD @ 0x180163C08 (WPP_SF_SD.c)
 */

__int64 __fastcall UtilWaitForMultipleObjects(const unsigned __int16 *a1, DWORD a2, void **const a3)
{
  int v5; // ebp
  DWORD TickCount; // esi
  DWORD v7; // ebx
  DWORD v8; // eax
  int v9; // r8d
  char v11; // al

  v5 = (int)a1;
  TickCount = GetTickCount();
  v7 = WaitForMultipleObjectsEx(a2, a3, 0, 0xFFFFFFFF, 0);
  v8 = GetTickCount();
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    if ( v8 < TickCount )
      v11 = v8 - TickCount - 1;
    else
      v11 = v8 - TickCount;
    WPP_SF_SD(*((_QWORD *)WPP_GLOBAL_Control + 2), 29, v9, v5, v11);
  }
  return v7;
}
