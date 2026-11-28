/*
 * XREFs of ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x1800CDE64
 * Callers:
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800CDD0C (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x1800CE004 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 * Callees:
 *     <none>
 */

struct tagPOINT __fastcall IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(
        IconLayoutEngine *this,
        __int64 a2,
        int a3)
{
  int v4; // edx
  unsigned int v5; // r10d

  v4 = (unsigned __int64)(715827883LL * a3 * *((_DWORD *)this + 47)) >> 32;
  v5 = (int)((unsigned __int64)(715827883LL * a3 * *((_DWORD *)this + 42)) >> 32) >> 4;
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)a2 = (int)((v5 >> 31) + v5 - (((unsigned int)v4 >> 31) + (v4 >> 4))) / 2;
  return (struct tagPOINT)a2;
}
