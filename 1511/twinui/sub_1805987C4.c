/*
 * XREFs of sub_1805987C4 @ 0x1805987C4
 * Callers:
 *     sub_180599770 @ 0x180599770 (sub_180599770.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180598B18 @ 0x180598B18 (sub_180598B18.c)
 *     sub_1805996C4 @ 0x1805996C4 (sub_1805996C4.c)
 */

__int64 __fastcall sub_1805987C4(__int64 a1)
{
  signed __int32 v1; // ebx
  MSG Msg; // [rsp+20h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+68h] [rbp+10h] BYREF

  hWnd = 0LL;
  v1 = sub_180598B18(a1, &hWnd);
  if ( v1 >= 0 )
  {
    v1 = sub_1805996C4(hWnd);
    if ( v1 >= 0 )
    {
      if ( SetTimer(hWnd, 0x64uLL, 0x11Bu, 0LL) )
      {
        v1 = 0;
        goto LABEL_9;
      }
      v1 = sub_1800B1F90();
      if ( v1 >= 0 )
      {
LABEL_9:
        while ( GetMessageW(&Msg, 0LL, 0, 0) )
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
        return (unsigned int)v1;
      }
    }
    DestroyWindow(hWnd);
  }
  return (unsigned int)v1;
}
