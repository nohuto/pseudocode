/*
 * XREFs of ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x1800C5B40
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x1800C69CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x1800C7994 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 * Callees:
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x1800C7E40 (-GetTotalUserTime@CUASession@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

float __fastcall CUACount::_CalcWeightedAverage(CUACount *this, float a2)
{
  CUASession *v3; // rcx
  __int64 (*v5)(void); // rax
  int TotalUserTime; // eax
  int v7; // ebx
  float v8; // xmm6_4
  CUASession *v9; // rcx
  __int64 (*v10)(void); // rax
  int v11; // eax
  float v12; // xmm1_4
  int v13; // eax
  float v14; // xmm1_4
  unsigned int v16; // edx
  float *v17; // r8
  __int64 v18; // rcx
  float v19; // xmm3_4

  v3 = (CUASession *)*((_QWORD *)this + 9);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v3 + 56LL);
  if ( (char *)v5 == (char *)CUASession::GetTotalUserTime )
    TotalUserTime = CUASession::GetTotalUserTime(v3);
  else
    TotalUserTime = v5();
  v7 = g_dwSessTime;
  v8 = FLOAT_1_0;
  if ( (float)((float)TotalUserTime / (float)(int)g_dwSessTime) > 1.0 )
  {
    v12 = FLOAT_1_0;
  }
  else
  {
    v9 = (CUASession *)*((_QWORD *)this + 9);
    v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 56LL);
    if ( (char *)v10 == (char *)CUASession::GetTotalUserTime )
    {
      v11 = CUASession::GetTotalUserTime(v9);
    }
    else
    {
      v11 = v10();
      v7 = g_dwSessTime;
    }
    v12 = (float)v11 / (float)v7;
  }
  v13 = *((_DWORD *)this + 14);
  v14 = v12 * a2;
  if ( v13 < 0 )
    return v14 / v8;
  v16 = 0;
  v17 = (float *)&unk_180593A80;
  v18 = *((int *)this + 14);
  do
  {
    v19 = *((float *)this + v18 + 4);
    if ( v19 < 0.0 )
      break;
    --v18;
    --v13;
    v8 = v8 + *v17;
    v14 = v14 + (float)(*v17 * v19);
    if ( v13 < 0 )
    {
      v13 = 9;
      v18 = 9LL;
    }
    ++v16;
    ++v17;
  }
  while ( v16 < 0xA );
  if ( v8 != 0.0 )
    return v14 / v8;
  return v14;
}
