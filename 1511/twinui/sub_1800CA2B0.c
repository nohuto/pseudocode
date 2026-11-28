/*
 * XREFs of sub_1800CA2B0 @ 0x1800CA2B0
 * Callers:
 *     pfnThreadProc @ 0x1800CA260 (pfnThreadProc.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_1800CA2B0(void *a1)
{
  DWORD result; // eax
  tagMSG Msg; // [rsp+30h] [rbp-38h] BYREF
  HANDLE pHandles; // [rsp+70h] [rbp+8h] BYREF

  pHandles = a1;
  do
  {
    while ( 1 )
    {
      result = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( result != 1 )
        break;
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
    }
  }
  while ( result == 192 );
  return result;
}
