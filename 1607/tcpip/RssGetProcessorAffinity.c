/*
 * XREFs of RssGetProcessorAffinity @ 0x1C0219CD4
 * Callers:
 *     RssHashGetProcessorAffinity @ 0x1C01F9C80 (RssHashGetProcessorAffinity.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssGetProcessorAffinity(unsigned int a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  KIRQL v7; // r9
  __int64 *v8; // rax
  __int64 *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // r8

  v6 = -1073741637;
  v7 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  v8 = (__int64 *)RssAdapterList;
  while ( v8 != &RssAdapterList )
  {
    v9 = v8;
    v8 = (__int64 *)*v8;
    if ( a2 == *((_DWORD *)v9 + 31) )
    {
      if ( (*((_DWORD *)v9 + 37) & 2) != 0 )
      {
        v6 = 0;
        v10 = *((unsigned __int8 *)v9 + a1 % *((unsigned __int16 *)v9 + 60) + 168);
        v11 = *((unsigned __int16 *)v9 + 79);
        v12 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v11];
        *(_BYTE *)(a3 + 2) = v10;
        *(_WORD *)a3 = v11;
        *(_BYTE *)(a3 + 3) = 0;
        *(_DWORD *)(a3 + 4) = *(unsigned __int16 *)&v12[64 * v10 + 36];
      }
      break;
    }
  }
  KeReleaseSpinLock(&RssAdapterListLock, v7);
  return v6;
}
