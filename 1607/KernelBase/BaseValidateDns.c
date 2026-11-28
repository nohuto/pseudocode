/*
 * XREFs of BaseValidateDns @ 0x1800CA944
 * Callers:
 *     SetComputerNameEx2W @ 0x1800C84D0 (SetComputerNameEx2W.c)
 * Callees:
 *     BaseValidateFQDnsName @ 0x1800CAB0C (BaseValidateFQDnsName.c)
 *     BasepGetLatestName @ 0x1800CACE0 (BasepGetLatestName.c)
 */

__int64 __fastcall BaseValidateDns(wchar_t *Source, int a2)
{
  wchar_t *v3; // rbx
  const wchar_t *v4; // rbp
  void *v5; // r15
  wchar_t *Heap; // rsi
  int v7; // r12d
  unsigned int v8; // edi
  __int64 LatestName; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  rsize_t v13; // r14

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  Heap = 0LL;
  v7 = 0;
  v8 = 1;
  if ( !a2 )
  {
    v4 = Source;
    LatestName = BasepGetLatestName(ComputerNameDnsDomain);
    v3 = (wchar_t *)LatestName;
LABEL_5:
    v5 = (void *)LatestName;
    goto LABEL_7;
  }
  if ( a2 == 1 )
  {
    v3 = Source;
    LatestName = BasepGetLatestName(ComputerNameDnsHostname);
    v4 = (const wchar_t *)LatestName;
    goto LABEL_5;
  }
  RtlSetLastWin32Error(0x54Fu);
  v8 = 0;
LABEL_7:
  if ( !Source )
  {
    RtlSetLastWin32Error(0x57u);
    v8 = 0;
  }
  if ( v8 && v3 )
  {
    if ( *v3 != 46 || v3[1] )
      v7 = 1;
    if ( v4 )
    {
      v10 = -1LL;
      v11 = -1LL;
      do
        ++v11;
      while ( v4[v11] );
      do
        ++v10;
      while ( v3[v10] );
      v12 = (unsigned int)(v7 + v11 + 1 + v10);
      v13 = (unsigned int)v12;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v12);
      if ( !Heap )
      {
        RtlSetLastWin32Error(8u);
        v8 = 0;
      }
      if ( v8 )
      {
        wcscpy_s(Heap, v13, v4);
        if ( *v3 != 46 || v3[1] )
          wcscat_s(Heap, v13, L".");
        wcscat_s(Heap, v13, v3);
        if ( !(unsigned int)BaseValidateFQDnsName(Heap) )
        {
          RtlSetLastWin32Error(0x57u);
          v8 = 0;
        }
      }
    }
  }
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v8;
}
