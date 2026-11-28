/*
 * XREFs of RssCompareProcessors @ 0x1C009EC50
 * Callers:
 *     RssBuildHeap @ 0x1C009EACC (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C009EB80 (RssHeapRemove.c)
 * Callees:
 *     <none>
 */

bool __fastcall RssCompareProcessors(unsigned __int8 a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r11
  unsigned int v8; // ebx
  unsigned int v9; // edx
  bool v10; // cf
  unsigned int v11; // ecx
  unsigned int v12; // edx

  v4 = a2;
  v5 = a1;
  v6 = (unsigned __int64)a1 << 6;
  v7 = (unsigned __int64)a2 << 6;
  v8 = *((_DWORD *)RssNumaStaticCommit + *(unsigned __int16 *)(v6 + a3 + 36));
  v9 = *((_DWORD *)RssNumaStaticCommit + *(unsigned __int16 *)(v7 + a3 + 36));
  v10 = v8 < v9;
  if ( v8 == v9 )
  {
    v11 = *(_DWORD *)(v6 + a3 + 32);
    v12 = *(_DWORD *)(v7 + a3 + 32);
    v10 = v11 < v12;
    if ( v11 == v12 )
      return *(_BYTE *)(v5 + a4) < *(_BYTE *)(v4 + a4);
  }
  return v10;
}
