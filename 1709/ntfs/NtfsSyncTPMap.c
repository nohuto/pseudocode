/*
 * XREFs of NtfsSyncTPMap @ 0x1C01B02D0
 * Callers:
 *     NtfsUpdateTPInfo @ 0x1C01B04FC (NtfsUpdateTPInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSyncTPMap(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // r15d
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rax
  unsigned int v10; // edi
  _RTL_BITMAP *v11; // r14
  BOOLEAN v12; // al
  unsigned int v13; // ecx
  unsigned int SizeOfBitMap; // r9d
  _DWORD *v15; // rdx
  ULONG v16; // edi
  int v17; // r8d
  _DWORD *v18; // rdx
  int v19; // edx
  ULONG v20; // ebx
  unsigned int v21; // ecx
  ULONG v22; // edi
  unsigned int v23; // ebx
  unsigned int v24; // r12d
  unsigned int v25; // ecx
  __int64 result; // rax
  BOOLEAN v27; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v8 = *(_QWORD *)(v3 + 8184);
  v9 = v8;
  if ( a2 > v8 )
    v9 = a2;
  if ( v9 < v8 )
    v10 = 0;
  else
    v10 = (v8 != 0) + (unsigned int)((v9 - v8) / *(_QWORD *)(v3 + 8152));
  v11 = (_RTL_BITMAP *)(v3 + 8136);
  v12 = RtlTestBit((PRTL_BITMAP)(v3 + 8136), *(_DWORD *)(v3 + 8136) - 1);
  v13 = *(_DWORD *)(a3 + 28);
  v27 = v12;
  if ( v13 )
  {
    do
    {
      SizeOfBitMap = v11->SizeOfBitMap;
      if ( v10 >= v11->SizeOfBitMap || (unsigned int)v5 >= v13 )
        break;
      v15 = (_DWORD *)(a3 + 32 + 4 * v5);
      do
      {
        if ( *v15 )
          break;
        v5 = (unsigned int)(v5 + 1);
        ++v15;
      }
      while ( (unsigned int)v5 < v13 );
      if ( (unsigned int)v5 >= v13 )
        break;
      v16 = 32 * (v5 - v4) + v10;
      if ( v16 >= SizeOfBitMap )
        break;
      v17 = v5;
      v18 = (_DWORD *)(a3 + 32 + 4 * v5);
      do
      {
        if ( *v18 != -1 )
          break;
        v5 = (unsigned int)(v5 + 1);
        ++v18;
      }
      while ( (unsigned int)v5 < v13 );
      v19 = 32 * (v5 - v17);
      if ( (unsigned int)v5 >= v13 && (*(_DWORD *)(a3 + 24) & 0x1F) != 0 )
        v19 = (*(_DWORD *)(a3 + 24) & 0x1F) + v19 - 32;
      v20 = SizeOfBitMap - v16;
      if ( v19 + v16 < SizeOfBitMap )
        v20 = v19;
      RtlSetBits(v11, v16, v20);
      v21 = *(_DWORD *)(a3 + 28);
      v6 += v20;
      v22 = v20 + v16;
      if ( (unsigned int)v5 >= v21 )
        break;
      v23 = *(_DWORD *)(a3 + 4 * v5 + 32);
      v24 = v22 + 32;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v21 )
      {
        v25 = *(_DWORD *)(a3 + 24) & 0x1F;
        if ( !v25 )
          v25 = 32;
        if ( v11->SizeOfBitMap - v22 < v25 )
          v25 = v11->SizeOfBitMap - v22;
        if ( v25 < 0x20 )
          v23 &= (1 << v25) - 1;
      }
      for ( ; v23; v23 >>= 1 )
      {
        while ( !(_BYTE)v23 && v23 )
        {
          v22 += 8;
          v23 >>= 8;
        }
        while ( (_BYTE)v23 == 0xFF )
        {
          RtlSetBits(v11, v22, 8u);
          v6 += 8;
          v22 += 8;
          v23 >>= 8;
        }
        if ( (v23 & 1) != 0 )
        {
          RtlSetBit(v11, v22);
          ++v6;
        }
        ++v22;
      }
      v13 = *(_DWORD *)(a3 + 28);
      v10 = v24;
      v4 = v5;
    }
    while ( (unsigned int)v5 < v13 );
    v12 = v27;
  }
  if ( !v12 && RtlTestBit(v11, v11->SizeOfBitMap - 1) && v11->SizeOfBitMap > 1 )
  {
    --v6;
    *(_QWORD *)(v3 + 280) += *(_QWORD *)(v3 + 0x2000) / (unsigned __int64)*(unsigned int *)(v3 + 348);
  }
  result = (unsigned int)(v6 * *(_DWORD *)(v3 + 8160));
  *(_QWORD *)(v3 + 280) += result;
  return result;
}
