/*
 * XREFs of _PrivCopyOffloadStatus @ 0x18004A164
 * Callers:
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 * Callees:
 *     CopyOffloadIncapableStatus @ 0x18004A1B4 (CopyOffloadIncapableStatus.c)
 *     CopyOffloadFreeContext @ 0x18004C00C (CopyOffloadFreeContext.c)
 */

void __fastcall PrivCopyOffloadStatus(int a1, unsigned int a2, __int64 a3)
{
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // r10
  unsigned int v6; // r9d
  const void *v7; // r8
  int v8; // edx
  __int64 v9; // r8

  if ( a3 )
  {
    v3 = a1 - 1;
    if ( !v3 )
    {
      if ( !(unsigned int)CopyOffloadIncapableStatus(a2) )
        return;
      v6 = 0;
      v7 = 0LL;
      goto LABEL_9;
    }
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        CopyOffloadFreeContext(a3);
      return;
    }
    if ( (unsigned int)CopyOffloadIncapableStatus(a2) )
    {
      CopyOffloadUpdateCache(0LL, 0, *(const void **)(v9 + 40), *(_DWORD *)(v9 + 48));
      return;
    }
    if ( v8 == -1073740700 )
    {
      v6 = *(_DWORD *)(v9 + 48);
      v7 = *(const void **)(v9 + 40);
LABEL_9:
      CopyOffloadUpdateCache(*(void **)(v5 + 24), *(_DWORD *)(v5 + 32), v7, v6);
    }
  }
}
