/*
 * XREFs of ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x180149E48
 * Callers:
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x180143520 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x180145D5C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 * Callees:
 *     WPP_SF_SD @ 0x180145EDC (WPP_SF_SD.c)
 */

__int64 __fastcall UtilWaitForMultipleObjects(
        const unsigned __int16 *a1,
        DWORD a2,
        void **const a3,
        __int64 a4,
        DWORD dwMilliseconds)
{
  DWORD v8; // ebx
  __int64 v9; // r8

  GetTickCount();
  v8 = WaitForMultipleObjectsEx(a2, a3, 0, dwMilliseconds, 0);
  GetTickCount();
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_SD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, v9, a1);
  return v8;
}
