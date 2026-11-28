/*
 * XREFs of BasepGetNameNonVolatile @ 0x1800522D0
 * Callers:
 *     BasepGetLatestName @ 0x180052298 (BasepGetLatestName.c)
 *     BasepGetNameNonVolatile @ 0x1800522D0 (BasepGetNameNonVolatile.c)
 * Callees:
 *     BasepGetNameNonVolatile @ 0x1800522D0 (BasepGetNameNonVolatile.c)
 *     BasepGetNameNonVolatileFromReg @ 0x180052320 (BasepGetNameNonVolatileFromReg.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800C8508 (BasepGetComputerNameExWRtlAlloc.c)
 */

__int64 __fastcall BasepGetNameNonVolatile(int a1)
{
  wchar_t *v1; // rdi
  __int64 v2; // rbp
  wchar_t *NameNonVolatile; // rsi
  __int64 v5; // rax
  _WORD *ComputerName; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // ebp
  wchar_t *Heap; // rax

  v1 = 0LL;
  LODWORD(v2) = 0;
  if ( a1 >= 0 )
  {
    if ( a1 <= 2 )
      return BasepGetNameNonVolatileFromReg();
    if ( a1 != 3 )
    {
      if ( a1 <= 6 )
        return BasepGetNameNonVolatileFromReg();
      if ( a1 != 7 )
        return (__int64)v1;
    }
    NameNonVolatile = (wchar_t *)BasepGetNameNonVolatile(1LL);
    v5 = BasepGetNameNonVolatile(2LL);
    ComputerName = (_WORD *)v5;
    if ( NameNonVolatile )
    {
      if ( !v5 )
        ComputerName = (_WORD *)BasepGetComputerNameExWRtlAlloc(ComputerNameDnsDomain);
    }
    else
    {
      if ( !v5 )
        return (__int64)v1;
      NameNonVolatile = (wchar_t *)BasepGetComputerNameExWRtlAlloc(ComputerNameDnsHostname);
    }
    v7 = -1LL;
    if ( NameNonVolatile )
    {
      v2 = -1LL;
      do
        ++v2;
      while ( NameNonVolatile[v2] );
    }
    if ( !ComputerName )
      goto LABEL_28;
    do
      ++v7;
    while ( ComputerName[v7] );
    if ( (_DWORD)v7 && (_DWORD)v2 )
    {
      if ( (_DWORD)v7 == 1 && *ComputerName == 46 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
        LODWORD(v7) = 0;
        ComputerName = 0LL;
      }
      v8 = (unsigned int)(v2 + 2 + v7);
      v9 = v8;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v8);
      v1 = Heap;
      if ( Heap )
      {
        wcscpy_s(Heap, v9, NameNonVolatile);
        wcscat_s(v1, v9, L".");
        if ( ComputerName )
          wcscat_s(v1, v9, ComputerName);
      }
      if ( NameNonVolatile )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NameNonVolatile);
    }
    else
    {
LABEL_28:
      v1 = NameNonVolatile;
    }
    if ( ComputerName )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
  }
  return (__int64)v1;
}
