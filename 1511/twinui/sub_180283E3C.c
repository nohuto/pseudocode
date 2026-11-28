/*
 * XREFs of sub_180283E3C @ 0x180283E3C
 * Callers:
 *     sub_180283DF0 @ 0x180283DF0 (sub_180283DF0.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_180283E3C(void *a1)
{
  char v1; // bl
  DWORD result; // eax
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF
  HANDLE pHandles; // [rsp+70h] [rbp+8h] BYREF

  pHandles = a1;
  v1 = 1;
  do
  {
    result = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( result )
    {
      if ( --result )
      {
        if ( result != 191 )
          return result;
      }
      else
      {
        while ( 1 )
        {
          result = PeekMessageW(&Msg, 0LL, 0, 0, 1u);
          if ( !result )
            break;
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
    }
    else
    {
      v1 = 0;
    }
  }
  while ( v1 );
  return result;
}
