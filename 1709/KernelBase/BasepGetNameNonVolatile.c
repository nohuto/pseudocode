/*
 * XREFs of BasepGetNameNonVolatile @ 0x1800E9C80
 * Callers:
 *     BasepGetLatestName @ 0x1800E9C40 (BasepGetLatestName.c)
 *     BasepGetNameNonVolatile @ 0x1800E9C80 (BasepGetNameNonVolatile.c)
 * Callees:
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800E9BA8 (BasepGetComputerNameExWRtlAlloc.c)
 *     BasepGetNameNonVolatile @ 0x1800E9C80 (BasepGetNameNonVolatile.c)
 *     BasepGetNameNonVolatileFromReg @ 0x1800E9E30 (BasepGetNameNonVolatileFromReg.c)
 */

__int64 __fastcall BasepGetNameNonVolatile(int a1)
{
  wchar_t *v1; // rdi
  __int64 v2; // rbp
  WCHAR *NameNonVolatile; // rsi
  __int64 v4; // rax
  WCHAR *ComputerName; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // ebp
  wchar_t *Heap; // rax

  v1 = 0LL;
  LODWORD(v2) = 0;
  if ( a1 < 0 )
    return (__int64)v1;
  if ( a1 <= 2 )
    return BasepGetNameNonVolatileFromReg();
  if ( a1 != 3 )
  {
    if ( a1 > 6 )
    {
      if ( a1 != 7 )
        return (__int64)v1;
      goto LABEL_6;
    }
    return BasepGetNameNonVolatileFromReg();
  }
LABEL_6:
  NameNonVolatile = (WCHAR *)BasepGetNameNonVolatile(1LL);
  v4 = BasepGetNameNonVolatile(2LL);
  ComputerName = (WCHAR *)v4;
  if ( NameNonVolatile )
  {
    if ( !v4 )
      ComputerName = BasepGetComputerNameExWRtlAlloc(ComputerNameDnsDomain);
  }
  else
  {
    if ( !v4 )
      return (__int64)v1;
    NameNonVolatile = BasepGetComputerNameExWRtlAlloc(ComputerNameDnsHostname);
  }
  v6 = -1LL;
  if ( NameNonVolatile )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( NameNonVolatile[v2] );
  }
  if ( !ComputerName )
    goto LABEL_26;
  do
    ++v6;
  while ( ComputerName[v6] );
  if ( (_DWORD)v6 && (_DWORD)v2 )
  {
    if ( (_DWORD)v6 == 1 && *ComputerName == 46 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
      LODWORD(v6) = 0;
      ComputerName = 0LL;
    }
    v7 = (unsigned int)(v2 + 2 + v6);
    v8 = v7;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v7);
    v1 = Heap;
    if ( Heap )
    {
      wcscpy_s(Heap, v8, NameNonVolatile);
      wcscat_s(v1, v8, L".");
      if ( ComputerName )
        wcscat_s(v1, v8, ComputerName);
    }
    if ( NameNonVolatile )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NameNonVolatile);
  }
  else
  {
LABEL_26:
    v1 = NameNonVolatile;
  }
  if ( ComputerName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
  return (__int64)v1;
}
