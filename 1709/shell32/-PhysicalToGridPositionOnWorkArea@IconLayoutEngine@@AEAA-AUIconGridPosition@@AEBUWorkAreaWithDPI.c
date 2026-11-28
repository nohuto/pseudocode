/*
 * XREFs of ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x18005FDD0
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18005FF18 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 * Callees:
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x180060060 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x18006009C (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA-BUtagPOINT@@J@Z.c)
 *     floor_0 @ 0x180112912 (floor_0.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPositionOnWorkArea(
        IconLayoutEngine *a1,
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
  float v15; // xmm1_4
  float v16; // xmm7_4
  float v17; // xmm7_4
  __int64 result; // rax

  v5 = *((_DWORD *)a1 + 42);
  v8 = a3[4];
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  v11 = v8 * v5 / 96;
  v12 = v8 * *((_DWORD *)a1 + 43) / 96;
  v13 = *a5 - *a3;
  v14 = a5[1] - a3[1];
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(a1, (int)&a5);
  v15 = (float)(v13 - (int)a5) / (float)v11;
  v16 = (float)(v14 - HIDWORD(a5));
  *(float *)a2 = v15;
  v17 = v16 / (float)v12;
  *(float *)(a2 + 4) = v17;
  if ( (IconLayoutEngine::GetSetIconFlags(a1, 0LL) & 2) != 0 )
  {
    *(float *)a2 = (float)(int)floor_0(v15 + 0.5);
    *(float *)(a2 + 4) = (float)(int)floor_0(v17 + 0.5);
  }
  result = a2;
  *(_DWORD *)(a2 + 8) = a4;
  return result;
}
