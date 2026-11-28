/*
 * XREFs of FillAddressEntry @ 0x1C0087C18
 * Callers:
 *     NetioAddressChangeCallBack @ 0x1C0087B40 (NetioAddressChangeCallBack.c)
 *     NetioEnumerateAddress @ 0x1C009C1A0 (NetioEnumerateAddress.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     ConvertInterfaceLuidToIndex @ 0x1C0088A90 (ConvertInterfaceLuidToIndex.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall FillAddressEntry(
        unsigned __int16 a1,
        int a2,
        __int64 a3,
        const NET_LUID *a4,
        __int64 a5,
        unsigned int *a6,
        _DWORD *a7)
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
        *(NET_LUID *)(a3 + 32) = (NET_LUID)a4->Value;
        ConvertInterfaceLuidToIndex(a4, (PNET_IFINDEX)(a3 + 40));
        return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                 a1,
                 a3,
                 (int)a4 + 8,
                 scopeid_unspecified.0,
                 0);
      }
    }
    else
    {
      memset((void *)a3, 0, 0x30uLL);
      *(NET_LUID *)(a3 + 32) = (NET_LUID)a4->Value;
      if ( a7 )
        *(_DWORD *)(a3 + 28) = *a7;
      else
        ConvertInterfaceLuidToIndex(a4, (PNET_IFINDEX)(a3 + 28));
      v13 = 0;
      if ( a6 )
        v13 = *a6;
      result = INETADDR_SETSOCKADDR(a1, a3, (int)a4 + 8, v13, 0);
      if ( a6 )
      {
        result = *a6;
        *(_DWORD *)(a3 + 40) = result;
      }
    }
  }
  else
  {
    memset((void *)a3, 0, 0x50uLL);
    *(NET_LUID *)(a3 + 32) = (NET_LUID)a4->Value;
    ConvertInterfaceLuidToIndex(a4, (PNET_IFINDEX)(a3 + 40));
    v11 = 0;
    if ( a6 )
      v11 = *a6;
    result = INETADDR_SETSOCKADDR(a1, a3, (int)a4 + 8, v11, 0);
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
