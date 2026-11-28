/*
 * XREFs of TcpConvertCwndLevelToCwnd @ 0x1C01354C4
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0013E20 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpSetSioLevelOption @ 0x1C005ECAC (TcpSetSioLevelOption.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpConvertCwndLevelToCwnd(int a1)
{
  __int64 result; // rax

  result = 4LL;
  if ( a1 >= 0 )
  {
    if ( a1 <= 1 )
    {
      return 10LL;
    }
    else
    {
      switch ( a1 )
      {
        case 2:
          return 16LL;
        case 3:
          return 32LL;
        case 4:
          return 64LL;
      }
    }
  }
  return result;
}
