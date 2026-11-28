/*
 * XREFs of IpGetAllLocalMulticastAddressParameters @ 0x1C0163CA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00A66DC (IppGetAllLocalAddressParameters.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     IppFillMulticastAddressRod @ 0x1C01647EC (IppFillMulticastAddressRod.c)
 */

__int64 __fastcall IpGetAllLocalMulticastAddressParameters(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // edi
  char *v4; // rsi
  void *v5; // rcx
  size_t v6; // r8
  _BYTE Src[24]; // [rsp+20h] [rbp-18h] BYREF
  char *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  result = IppGetAllLocalAddressParameters((__int64 *)a1, 3u, &v8);
  v3 = result;
  if ( (int)result >= 0 )
  {
    v4 = v8;
    if ( *(_QWORD *)(a1 + 56) )
    {
      IppFillMulticastAddressRod(v8, Src);
      memmove(*(void **)(a1 + 56), Src, *(unsigned int *)(a1 + 64));
    }
    v5 = *(void **)(a1 + 72);
    if ( v5 )
    {
      v6 = *(unsigned int *)(a1 + 80);
      LODWORD(v8) = *(_DWORD *)(*((_QWORD *)v4 + 1) + 8LL);
      memmove(v5, &v8, v6);
    }
    IppDereferenceLocalMulticastAddress((__int64)v4);
    return v3;
  }
  return result;
}
