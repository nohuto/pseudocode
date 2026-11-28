/*
 * XREFs of sub_1802B8F80 @ 0x1802B8F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 */

__int64 *__fastcall sub_1802B8F80(__int64 *a1, char a2)
{
  tagMSG Msg; // [rsp+20h] [rbp-38h] BYREF

  *a1 = (__int64)off_180613340;
  SHSetThreadRef(0LL);
  sub_180050ABC(a1 + 2);
  while ( *((_DWORD *)a1 + 2) )
  {
    if ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
