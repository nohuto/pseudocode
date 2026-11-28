/*
 * XREFs of NtfsRepairLogAddData @ 0x1C01DAD2C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01E00F8 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01DC0A4 (NtfsRepairLogGrowBuffer.c)
 */

char __fastcall NtfsRepairLogAddData(__int64 a1, const void *a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  int v4; // r15d
  int v7; // ebx
  unsigned __int16 v8; // bx
  _WORD *PoolWithTag; // rax
  _WORD *v10; // rdi
  char result; // al
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // ax
  char v14; // al
  _WORD *v15; // [rsp+30h] [rbp-10h] BYREF
  char v16; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 v17; // [rsp+98h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v16 = 0;
  v4 = a3;
  if ( v3 )
  {
    v10 = (_WORD *)(v3 + *(unsigned __int16 *)(a1 + 54));
    v15 = v10;
  }
  else
  {
    v7 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v7 + 4096) >= 0xFFFF )
      v8 = -1;
    else
      v8 = v7 + 4096;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x4846744Eu);
    v15 = PoolWithTag;
    v10 = PoolWithTag;
    if ( !PoolWithTag )
    {
LABEL_6:
      ++*(_DWORD *)(a1 + 72);
      return 0;
    }
    memset(PoolWithTag, 0, v8);
    *(_QWORD *)(a1 + 56) = v10;
    *(_WORD *)(a1 + 48) = v8;
    *(_WORD *)(a1 + 54) = 0;
  }
  v12 = *(_WORD *)(a1 + 48) - *(_WORD *)(a1 + 54);
  v13 = *(_WORD *)(a1 + 50);
  v17 = v12;
  if ( v13 )
  {
    if ( v12 <= v13 )
      v12 = 0;
    else
      v12 -= v13;
    v17 = v12;
  }
  if ( v12 >= (unsigned __int16)(v4 + 4)
    || (v14 = NtfsRepairLogGrowBuffer(a1, v4 + 4, (unsigned int)&v15, (unsigned int)&v17, (__int64)&v16), v10 = v15, v14) )
  {
    *v10 = 0;
    v10[1] = v4;
    v10 += 2;
    memmove(v10, a2, (unsigned __int16)v4);
    LOWORD(v10) = v4 + (_WORD)v10;
  }
  if ( v16 )
    goto LABEL_6;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v10 - *(_WORD *)(a1 + 56);
  return result;
}
