/*
 * XREFs of UrlpInitializeContext @ 0x1C01E6F2C
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C01E6260 (RtlCanonicalizeUrl.c)
 *     UrlpTransferString @ 0x1C01E746C (UrlpTransferString.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall UrlpInitializeContext(
        __int64 a1,
        unsigned __int16 a2,
        char a3,
        char a4,
        int a5,
        unsigned __int16 *a6)
{
  int v10; // edx
  int v11; // ecx
  __int16 v12; // ax
  unsigned int v13; // edx
  SIZE_T v14; // rdx
  PVOID PoolWithTag; // rax

  memset(a6, 0, 0x38uLL);
  *(_BYTE *)a6 = 1;
  if ( (a3 & 1) != 0 )
    *((_DWORD *)a6 + 6) |= 2u;
  if ( (a3 & 4) != 0 )
    *((_DWORD *)a6 + 6) |= 4u;
  if ( (a3 & 8) != 0 )
    *((_DWORD *)a6 + 6) |= 8u;
  if ( (a3 & 0x10) != 0 )
    *((_DWORD *)a6 + 6) |= 0x10u;
  if ( (a3 & 0x20) != 0 )
    *((_DWORD *)a6 + 6) |= 0x20u;
  if ( (a3 & 0x40) != 0 )
    *((_DWORD *)a6 + 6) |= 0x40u;
  if ( a3 < 0 )
    *((_DWORD *)a6 + 6) |= 0x80u;
  v10 = *((_DWORD *)a6 + 6);
  *((_DWORD *)a6 + 7) = 0;
  if ( (v10 & 0x20) != 0 )
  {
    *((_DWORD *)a6 + 7) = 1;
  }
  else if ( (v10 & 4) != 0 )
  {
    *((_DWORD *)a6 + 7) = 2;
  }
  else
  {
    v11 = 0;
    if ( (v10 & 0x10) != 0 )
      v11 = 3;
    *((_DWORD *)a6 + 7) = v11;
  }
  *((_QWORD *)a6 + 1) = a1;
  *((_QWORD *)a6 + 2) = a1 + a2;
  if ( (v10 & 0x1C) != 0 )
  {
    v12 = 0x7FFF;
    v13 = a2 / 3u;
    if ( v13 < 0x40 )
      v13 = 64;
    if ( (a2 + v13) >> 1 < 0x7FFF )
      v12 = (a2 + v13) >> 1;
    a6[25] = v12;
  }
  else
  {
    a6[25] = (a2 >> 1) + 2;
  }
  v14 = 2LL * a6[25];
  a6[24] = 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v14, 0x72555145u);
  *((_QWORD *)a6 + 5) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  if ( a4 )
    *((_DWORD *)a6 + 6) |= 0x200u;
  return 0LL;
}
