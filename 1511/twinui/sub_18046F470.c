/*
 * XREFs of sub_18046F470 @ 0x18046F470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E5434 @ 0x1801E5434 (sub_1801E5434.c)
 *     sub_18057EF88 @ 0x18057EF88 (sub_18057EF88.c)
 */

__int64 __fastcall sub_18046F470(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  HWND ActiveWindow; // rax
  int v12; // [rsp+38h] [rbp+10h]

  if ( a2 == 2 )
  {
    twinapi_appcore_10();
    sub_1801E5434(a1, (__int64)sub_18046F470, a5);
  }
  else if ( a2 == 70 && (*(_BYTE *)(a4 + 32) & 4) == 0 )
  {
    if ( *(_BYTE *)(a6 + 56) )
    {
      ActiveWindow = GetActiveWindow();
      if ( (int)sub_18057EF88(ActiveWindow) >= 0 )
      {
        if ( v12 )
          *(_QWORD *)(a4 + 8) = 0LL;
      }
    }
  }
  return sub_1801E50F8(a1, a2, a3, a4);
}
