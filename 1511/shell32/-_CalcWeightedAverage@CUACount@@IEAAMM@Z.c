/*
 * XREFs of ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x18008BA54
 * Callers:
 *     ?GetRelevance@CUACount@@QEAAMXZ @ 0x18008BD68 (-GetRelevance@CUACount@@QEAAMXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008D180 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x18008E6B0 (-GetTotalUserTime@CUASession@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

float __fastcall CUACount::_CalcWeightedAverage(CUACount *this, float a2)
{
  unsigned int (__fastcall *v4)(CUASession *__hidden); // rdi
  int TotalUserTime; // eax
  int v6; // esi
  float v7; // xmm6_4
  unsigned int (__fastcall *v8)(CUASession *__hidden); // rdi
  int v9; // eax
  float v10; // xmm1_4
  int v11; // eax
  float v12; // xmm1_4
  unsigned int v14; // edx
  float *v15; // r8
  __int64 v16; // rcx
  float v17; // xmm3_4

  v4 = *(unsigned int (__fastcall **)(CUASession *__hidden))(**((_QWORD **)this + 9) + 56LL);
  if ( v4 == CUASession::GetTotalUserTime )
    TotalUserTime = CUASession::GetTotalUserTime(*((CUASession **)this + 9));
  else
    TotalUserTime = v4(*((CUASession **)this + 9));
  v6 = g_dwSessTime;
  v7 = FLOAT_1_0;
  if ( (float)((float)TotalUserTime / (float)(int)g_dwSessTime) > 1.0 )
  {
    v10 = FLOAT_1_0;
  }
  else
  {
    v8 = *(unsigned int (__fastcall **)(CUASession *__hidden))(**((_QWORD **)this + 9) + 56LL);
    if ( v8 == CUASession::GetTotalUserTime )
    {
      v9 = CUASession::GetTotalUserTime(*((CUASession **)this + 9));
    }
    else
    {
      v9 = v8(*((CUASession **)this + 9));
      v6 = g_dwSessTime;
    }
    v10 = (float)v9 / (float)v6;
  }
  v11 = *((_DWORD *)this + 14);
  v12 = v10 * a2;
  if ( v11 < 0 )
    return v12 / v7;
  v14 = 0;
  v15 = (float *)&unk_1806A1160;
  v16 = *((int *)this + 14);
  do
  {
    v17 = *((float *)this + v16 + 4);
    if ( v17 < 0.0 )
      break;
    --v16;
    --v11;
    v7 = v7 + *v15;
    v12 = v12 + (float)(*v15 * v17);
    if ( v11 < 0 )
    {
      v11 = 9;
      v16 = 9LL;
    }
    ++v14;
    ++v15;
  }
  while ( v14 < 0xA );
  if ( v7 != 0.0 )
    return v12 / v7;
  return v12;
}
