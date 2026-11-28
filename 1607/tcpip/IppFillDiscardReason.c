/*
 * XREFs of IppFillDiscardReason @ 0x1C009116C
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C004B5E0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillDiscardReason(__int64 a1, int a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case -1073741249:
      result = 4LL;
      break;
    case -1073741790:
      result = 11LL;
      break;
    case -1073741250:
      result = 3LL;
      break;
    case -1071513340:
      result = 9LL;
      break;
    default:
      result = 256LL;
      if ( a2 != 1073741862 )
        result = 271LL;
      break;
  }
  *(_DWORD *)(a1 + 296) = result;
  if ( (_DWORD)result == 3 && (result = *(_QWORD *)(a1 + 192), *(int **)(result + 40) == &Ipv6Global) )
  {
    result = _byteswap_ulong(*(unsigned __int16 *)(a1 + 282));
    *(_DWORD *)(a1 + 300) = result;
  }
  else
  {
    *(_DWORD *)(a1 + 300) = 0;
  }
  return result;
}
