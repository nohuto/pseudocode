/*
 * XREFs of IppInitializeBlockType @ 0x1C00AFDAC
 * Callers:
 *     Ipv4pStartAddressManager @ 0x1C00AFBF0 (Ipv4pStartAddressManager.c)
 *     Ipv6pStartAddressManager @ 0x1C00AFCD0 (Ipv6pStartAddressManager.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInitializeBlockType(__int64 *a1, unsigned __int16 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 Pool; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]

  v8 = 8;
  v9 = 32;
  result = HfCreateFactory(&v8, a1 + 1);
  if ( (int)result >= 0 )
  {
    Pool = FsbCreatePool(a2, 0LL, a3, 0LL);
    *a1 = Pool;
    if ( Pool )
    {
      return 0LL;
    }
    else
    {
      HfDestroyFactory(a1[1]);
      return 3221225626LL;
    }
  }
  return result;
}
