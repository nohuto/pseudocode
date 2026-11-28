/*
 * XREFs of sub_18012F1B0 @ 0x18012F1B0
 * Callers:
 *     sub_18012EF40 @ 0x18012EF40 (sub_18012EF40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012F1B0(void *a1)
{
  unsigned int v1; // ebx
  char v2; // di
  DWORD v3; // ecx
  tagMSG Msg; // [rsp+30h] [rbp-38h] BYREF
  HANDLE pHandles; // [rsp+70h] [rbp+8h] BYREF

  pHandles = a1;
  v1 = 0;
  v2 = 1;
  while ( 1 )
  {
    v3 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( v3 == 1 )
    {
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        if ( Msg.message == 18 )
        {
          v2 = 0;
        }
        else
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
      goto LABEL_6;
    }
    if ( v3 != 192 )
      return v3 != 0 ? 0x80004005 : 0;
LABEL_6:
    if ( !v2 )
      return v1;
  }
}
