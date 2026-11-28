/*
 * XREFs of EdppCreateContextBlock @ 0x1C01EF18C
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C00EE3C0 (EfsOpenEncryptOnCloseFile.c)
 *     EdppQueueWorkItem @ 0x1C01EF6C0 (EdppQueueWorkItem.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

char *__fastcall EdppCreateContextBlock(
        POOL_TYPE PoolType,
        const void **a2,
        _OWORD *a3,
        const void **a4,
        const void **a5,
        const void **a6)
{
  unsigned int v10; // r10d
  unsigned int v11; // r9d
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // ebx
  char *PoolWithTag; // rax
  char *v17; // rdi
  _QWORD *v18; // rbx
  const WCHAR *v19; // rbx

  v10 = *(unsigned __int16 *)a6 + 80;
  v11 = v10 + *(unsigned __int16 *)a2;
  if ( v11 < v10 )
    return 0LL;
  v12 = v11 + 4;
  if ( v11 + 4 < v11 )
    return 0LL;
  if ( a4 )
  {
    v13 = v12 + *(unsigned __int16 *)a4;
    if ( v13 < v12 )
      return 0LL;
    v12 = v13 + 2;
    if ( v13 + 2 < v13 )
      return 0LL;
  }
  if ( a5 )
  {
    v14 = v12 + *(unsigned __int16 *)a5;
    if ( v14 < v12 )
      return 0LL;
    v12 = v14 + 2;
    if ( v14 + 2 < v14 )
      return 0LL;
  }
  v15 = v12;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, v12, 0x6D736645u);
  v17 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v15);
    if ( a3 )
      *((_OWORD *)v17 + 1) = *a3;
    v18 = v17 + 80;
    if ( a4 && *(_WORD *)a4 )
    {
      memmove(v17 + 80, a4[1], *(unsigned __int16 *)a4);
      RtlInitUnicodeString((PUNICODE_STRING)v17 + 2, (PCWSTR)v17 + 40);
      v18 = (_QWORD *)((char *)v18 + 2 * ((unsigned __int64)*(unsigned __int16 *)a4 >> 1) + 2);
    }
    if ( a5 )
    {
      if ( *(_WORD *)a5 )
      {
        memmove(v18, a5[1], *(unsigned __int16 *)a5);
        *v18 = 0x5C003F005C005CLL;
        RtlInitUnicodeString((PUNICODE_STRING)v17 + 3, (PCWSTR)v18);
        v18 = (_QWORD *)((char *)v18 + 2 * ((unsigned __int64)*(unsigned __int16 *)a5 >> 1) + 2);
      }
    }
    memmove(v18, a6[1], *(unsigned __int16 *)a6);
    RtlInitUnicodeString((PUNICODE_STRING)v17 + 4, (PCWSTR)v18);
    v19 = (const WCHAR *)v18 + ((unsigned __int64)*(unsigned __int16 *)a6 >> 1);
    memmove((void *)(v19 + 1), a2[1], *(unsigned __int16 *)a2);
    RtlInitUnicodeString((PUNICODE_STRING)v17, v19 + 1);
  }
  return v17;
}
