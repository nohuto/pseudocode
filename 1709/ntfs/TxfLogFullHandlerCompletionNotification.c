/*
 * XREFs of TxfLogFullHandlerCompletionNotification @ 0x1C00529D0
 * Callers:
 *     TxfHandleLogFileFull @ 0x1C020906C (TxfHandleLogFileFull.c)
 * Callees:
 *     <none>
 */

LONG __fastcall TxfLogFullHandlerCompletionNotification(__int64 a1, int a2, char a3, __int64 a4)
{
  if ( a2 < 0 )
  {
    if ( a3 )
    {
      _InterlockedOr((volatile signed __int32 *)(a4 + 136), 0x1000u);
      *(_DWORD *)(a4 + 568) = a2;
    }
    else
    {
      *(_BYTE *)(a4 + 480) = 0;
      *(_DWORD *)(a4 + 488) = a2;
    }
  }
  else
  {
    *(_BYTE *)(a4 + 480) = 0;
    *(_DWORD *)(a4 + 488) = 0;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 136), 0xFFFFEFFF);
  }
  return KeSetEvent((PRKEVENT)(*(_QWORD *)(a4 + 24) + 448LL), 0, 0);
}
