/*
 * XREFs of RssCompareProcessors @ 0x1C009BCC4
 * Callers:
 *     RssBuildHeap @ 0x1C009BB34 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C009BBEC (RssHeapRemove.c)
 * Callees:
 *     <none>
 */

bool __fastcall RssCompareProcessors(unsigned __int8 a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r10
  unsigned __int64 v7; // rdx
  __int64 v8; // r10
  unsigned int v9; // r11d
  unsigned int v10; // eax
  bool v11; // cf
  unsigned int v12; // eax
  unsigned int v13; // ecx

  v4 = a2;
  v5 = a1;
  v6 = a2;
  v7 = (unsigned __int64)a1 << 6;
  v8 = v6 << 6;
  v9 = *((_DWORD *)RssNumaStaticCommit + *(unsigned __int16 *)(v7 + a3 + 36));
  v10 = *((_DWORD *)RssNumaStaticCommit + *(unsigned __int16 *)(v8 + a3 + 36));
  v11 = v9 < v10;
  if ( v9 == v10 )
  {
    v12 = *(_DWORD *)(v7 + a3 + 32);
    v13 = *(_DWORD *)(v8 + a3 + 32);
    v11 = v12 < v13;
    if ( v12 == v13 )
      return *(_BYTE *)(v5 + a4) < *(_BYTE *)(v4 + a4);
  }
  return v11;
}
