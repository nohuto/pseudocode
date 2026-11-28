/*
 * XREFs of sub_180549A3C @ 0x180549A3C
 * Callers:
 *     sub_1802B3EE0 @ 0x1802B3EE0 (sub_1802B3EE0.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 */

__int64 __fastcall sub_180549A3C(IUnknown *a1, HWND *a2)
{
  HRESULT Window; // ebx
  void *ppv; // [rsp+30h] [rbp+8h] BYREF
  void *v6; // [rsp+40h] [rbp+18h] BYREF

  ppv = a1;
  v6 = 0LL;
  do
  {
    Window = IUnknown_GetWindow(a1, a2);
    if ( Window >= 0 || IUnknown_GetSite((IUnknown *)ppv, &iid, &ppv) < 0 )
    {
      a1 = (IUnknown *)ppv;
    }
    else
    {
      sub_180050ABC((__int64 *)&v6);
      a1 = (IUnknown *)ppv;
      v6 = ppv;
    }
  }
  while ( a1 && Window < 0 );
  sub_180050ABC((__int64 *)&v6);
  return (unsigned int)Window;
}
