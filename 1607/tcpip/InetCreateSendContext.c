/*
 * XREFs of InetCreateSendContext @ 0x1C01959D4
 * Callers:
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     RawSendMessages @ 0x1C0081910 (RawSendMessages.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

_QWORD *__fastcall InetCreateSendContext(__int64 a1)
{
  _QWORD *v1; // rax
  int v3; // esi
  unsigned int v4; // ebp
  _QWORD *result; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // eax
  _OWORD *v8; // r9
  char *v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rcx

  v1 = *(_QWORD **)(a1 + 40);
  v3 = 0;
  while ( v1 )
  {
    v1 = (_QWORD *)*v1;
    ++v3;
  }
  v4 = (*(_DWORD *)(a1 + 56) + 103) & 0xFFFFFFE0;
  result = ExAllocatePoolWithTag((POOL_TYPE)512, v4 + 32 * v3, 0x43536E49u);
  v6 = result;
  if ( result )
  {
    memset(result, 0, v4 + 32 * v3);
    *v6 = *(_QWORD *)a1;
    v6[1] = *(_QWORD *)(a1 + 8);
    *((_DWORD *)v6 + 4) = *(_DWORD *)(a1 + 16);
    v6[3] = *(_QWORD *)(a1 + 24);
    v7 = *(_DWORD *)(a1 + 56);
    *((_DWORD *)v6 + 12) = v7;
    memmove((char *)v6 + 68, *(const void **)(a1 + 48), v7);
    v8 = *(_OWORD **)(a1 + 40);
    v9 = (char *)v6 + v4;
    *((_DWORD *)v6 + 16) = v3;
    v10 = 0;
    while ( v8 )
    {
      v11 = 32LL * v10++;
      *(_OWORD *)&v9[v11] = *v8;
      *(_OWORD *)&v9[v11 + 16] = v8[1];
      *(_QWORD *)&v9[v11] = &v9[32 * v10];
      v8 = *(_OWORD **)v8;
    }
    result = v6;
    *(_QWORD *)&v9[32 * v10 - 32] = 0LL;
    v6[7] = v9;
  }
  return result;
}
