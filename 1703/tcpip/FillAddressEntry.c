/*
 * XREFs of FillAddressEntry @ 0x1C00A583C
 * Callers:
 *     NetioEnumerateAddress @ 0x1C00A02B8 (NetioEnumerateAddress.c)
 *     NetioAddressChangeCallBack @ 0x1C00A5760 (NetioAddressChangeCallBack.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     ConvertInterfaceLuidToIndex @ 0x1C007E4F8 (ConvertInterfaceLuidToIndex.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall FillAddressEntry(__int16 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int *a6, _DWORD *a7)
{
  __int64 result; // rax
  int v11; // r9d
  int v12; // edx
  int v13; // r9d
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( a2 )
  {
    v12 = a2 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        memset((void *)a3, 0, 0x30uLL);
        *(_QWORD *)(a3 + 32) = *(_QWORD *)a4;
        ConvertInterfaceLuidToIndex((const NET_LUID *)a4, (PNET_IFINDEX)(a3 + 40));
        return INETADDR_SETSOCKADDR(a1, a3, (__int128 *)(a4 + 8), scopeid_unspecified.Value, 0);
      }
    }
    else
    {
      memset((void *)a3, 0, 0x30uLL);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)a4;
      if ( a7 )
        *(_DWORD *)(a3 + 28) = *a7;
      else
        ConvertInterfaceLuidToIndex((const NET_LUID *)a4, (PNET_IFINDEX)(a3 + 28));
      v13 = 0;
      if ( a6 )
        v13 = *a6;
      result = INETADDR_SETSOCKADDR(a1, a3, (__int128 *)(a4 + 8), v13, 0);
      if ( a6 )
      {
        result = (unsigned int)*a6;
        *(_DWORD *)(a3 + 40) = result;
      }
    }
  }
  else
  {
    memset((void *)a3, 0, 0x50uLL);
    *(_QWORD *)(a3 + 32) = *(_QWORD *)a4;
    ConvertInterfaceLuidToIndex((const NET_LUID *)a4, (PNET_IFINDEX)(a3 + 40));
    v11 = 0;
    if ( a6 )
      v11 = *a6;
    result = INETADDR_SETSOCKADDR(a1, a3, (__int128 *)(a4 + 8), v11, 0);
    if ( a5 )
    {
      *(_DWORD *)(a3 + 44) = *(_DWORD *)(a5 + 8);
      *(_DWORD *)(a3 + 48) = *(_DWORD *)(a5 + 12);
      *(_BYTE *)(a3 + 60) = *(_BYTE *)(a5 + 16);
      *(_DWORD *)(a3 + 56) = *(_DWORD *)a5;
      *(_DWORD *)(a3 + 52) = *(_DWORD *)(a5 + 4);
      *(_BYTE *)(a3 + 61) = *(_BYTE *)(a5 + 17);
      *(_DWORD *)(a3 + 64) = a6[1];
      *(_DWORD *)(a3 + 68) = *a6;
      result = (__int64)a7;
      *(_QWORD *)(a3 + 72) = *(_QWORD *)a7;
    }
  }
  return result;
}
