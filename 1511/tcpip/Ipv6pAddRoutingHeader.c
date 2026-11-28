/*
 * XREFs of Ipv6pAddRoutingHeader @ 0x1C0177290
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall Ipv6pAddRoutingHeader(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  SIZE_T v4; // rdx
  _BYTE *v6; // rdi
  char v8; // al
  SIZE_T v9; // r14
  char *PoolWithTagPriority; // rax
  char *v11; // rsi
  size_t v13; // rbx
  char v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 50);
  v6 = *(_BYTE **)(a1 + 80);
  v8 = (*(unsigned __int16 *)(a1 + 50) >> 3) - 1;
  v9 = v4;
  *v6 = a4;
  v6[1] = v8;
  v6[3] = 0;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v4, 0x676E7049u, LowPoolPriority);
  v11 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  *(_QWORD *)PoolWithTagPriority = *(_QWORD *)v6;
  PoolWithTagPriority[3] = v6[1] >> 1;
  *(_QWORD *)(a1 + 240) = v6 + 8;
  v13 = 16 * ((unsigned int)(unsigned __int8)PoolWithTagPriority[3] - 1);
  memmove(PoolWithTagPriority + 8, v6 + 24, v13);
  *(_OWORD *)&v11[v13 + 8] = *(_OWORD *)(a1 + 224);
  RtlCopyBufferToMdl(v11, *(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 16), v9, &v14);
  ExFreePoolWithTag(v11, 0);
  return 0LL;
}
