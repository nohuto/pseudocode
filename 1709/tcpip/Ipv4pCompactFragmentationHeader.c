/*
 * XREFs of Ipv4pCompactFragmentationHeader @ 0x1C0190214
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall Ipv4pCompactFragmentationHeader(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned __int8 v4; // al
  int v5; // ebp
  __int64 result; // rax
  unsigned __int8 *i; // rdi
  __int64 v8; // rax
  unsigned int v9; // edi

  v2 = 20;
  v4 = 4 * (*(_BYTE *)a1 & 0xF);
  *(_OWORD *)a2 = *(_OWORD *)a1;
  v5 = v4 - 20;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  if ( *(_BYTE *)a1 == 69 )
    return (unsigned __int8)(4 * (*(_BYTE *)a2 & 0xF));
  for ( i = (unsigned __int8 *)(a1 + 20); v5; i += v8 )
  {
    if ( (*i & 0x80u) != 0 )
    {
      memmove((void *)(a2 + v2), i, i[1]);
      v2 += i[1];
    }
    if ( !*i )
      break;
    if ( *i == 1 )
    {
      --v5;
      v8 = 1LL;
    }
    else
    {
      v8 = i[1];
      v5 -= v8;
    }
  }
  v9 = -v2 & 3;
  if ( v9 )
  {
    memset((void *)(a2 + v2), 0, v9);
    v2 += v9;
  }
  result = v2;
  *(_BYTE *)a2 ^= (*(_BYTE *)a2 ^ (v2 >> 2)) & 0xF;
  return result;
}
