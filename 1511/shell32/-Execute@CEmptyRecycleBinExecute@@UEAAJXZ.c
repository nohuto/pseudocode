/*
 * XREFs of ?Execute@CEmptyRecycleBinExecute@@UEAAJXZ @ 0x1802E7A80
 * Callers:
 *     <none>
 * Callees:
 *     GetWindowFromSite @ 0x1800BF3B0 (GetWindowFromSite.c)
 *     ??$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x1802E6960 (--$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 */

__int64 __fastcall CEmptyRecycleBinExecute::Execute(IUnknown **this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF
  void *pData; // [rsp+40h] [rbp+18h] BYREF

  v1 = 1;
  if ( !_InterlockedCompareExchange(&g_bPurging, 1, 0) )
  {
    GetWindowFromSite(*(this - 1), (HWND *)&pData);
    SHCreateThread(_BBPurgeAllThread, pData, 0xDu, 0LL);
    v1 = 0;
  }
  v3 = v1;
  Shell32LoggingTelemetry::EmptyRecycleBin<long &>((int *)&v3);
  return v1;
}
