/*
 * XREFs of ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x1800CE004
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800CDEC8 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 * Callees:
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x1800CDE64 (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA-BUtagPOINT@@J@Z.c)
 *     floor_0 @ 0x180112272 (floor_0.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPositionOnWorkArea(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5)
{
  int v5; // r10d
  int v8; // r8d
  int v11; // ebp
  int v12; // esi
  int v13; // ebx
  int v14; // edi
  bool v15; // zf
  float v16; // xmm1_4
  float v17; // xmm7_4
  float v18; // xmm7_4
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 168);
  v8 = a3[4];
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  v11 = v8 * v5 / 96;
  v12 = v8 * *(_DWORD *)(a1 + 172) / 96;
  v13 = *a5 - *a3;
  v14 = a5[1] - a3[1];
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea((IconLayoutEngine *)a1, (__int64)&a5, v8);
  v15 = *(_BYTE *)(a1 + 212) == 0;
  v16 = (float)(v13 - (int)a5) / (float)v11;
  v17 = (float)(v14 - HIDWORD(a5));
  *(float *)a2 = v16;
  v18 = v17 / (float)v12;
  *(float *)(a2 + 4) = v18;
  if ( !v15 )
  {
    *(float *)a2 = (float)(int)floor_0(v16 + 0.5);
    *(float *)(a2 + 4) = (float)(int)floor_0(v18 + 0.5);
  }
  result = a2;
  *(_DWORD *)(a2 + 8) = a4;
  return result;
}
