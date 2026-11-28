/*
 * XREFs of IppInitializePathSet @ 0x1C009431C
 * Callers:
 *     IppCreateCompartment @ 0x1C00940D8 (IppCreateCompartment.c)
 * Callees:
 *     RtlInitializeScalableMrswLock @ 0x1C009493C (RtlInitializeScalableMrswLock.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppInitializePathSet(_DWORD *a1)
{
  unsigned int v2; // edi
  unsigned int v3; // edx
  unsigned int v4; // eax
  unsigned __int64 v5; // rcx
  _DWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1 + 100;
  v2 = 128;
  v3 = IppDefaultMemoryLimitOfBuffers / 0xF0u;
  if ( IppIsServerSKU )
  {
    v4 = 100000;
    IppPathSetEnumerationLimit = 5000;
    IppMaxPaths = 100000;
    v2 = 0x2000;
    IppPathSetGcThreshold = 0x8000;
    IppMaxCachedPathAge = 120;
  }
  else
  {
    v4 = IppMaxPaths;
  }
  if ( v3 && v4 > v3 )
  {
    IppMaxPaths = IppDefaultMemoryLimitOfBuffers / 0xF0u;
    IppPathSetGcThreshold = IppDefaultMemoryLimitOfBuffers / 0x1E0u;
  }
  memset(a1, 0, 0x1C0uLL);
  v5 = MEMORY[0xFFFFF78000000008];
  a1[83] = 0;
  a1[81] = v5 / 0x2710 / 0x1F4;
  if ( !(unsigned __int8)RtlCreateHashTableEx(&v7, v2, 0LL, 0LL) )
    return 3221225626LL;
  RtlInitializeScalableMrswLock(a1);
  return 0LL;
}
