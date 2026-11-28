/*
 * XREFs of ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800CE638
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9B84 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800CDEC8 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1803ADB00 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MapPositionToNearestWorkArea(
        const struct tagLVWORKAREAWITHDPI *a1,
        unsigned __int64 a2,
        const struct tagPOINT *a3,
        bool *a4)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rbx
  int v8; // r12d
  LONG *v9; // rdi
  int v10; // r13d
  LONG v12; // r9d
  int v13; // r9d
  LONG y; // eax
  LONG v15; // r8d
  int v16; // r8d

  *a4 = 0;
  v4 = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    v8 = 0;
    v9 = (LONG *)((char *)a1 + 12);
    v10 = 0;
    while ( 1 )
    {
      if ( PtInRect((const RECT *)(v9 - 3), *a3) )
      {
        *a4 = 1;
        return v5;
      }
      v12 = *(v9 - 3);
      if ( a3->x < v12 )
        goto LABEL_9;
      if ( a3->x > *(v9 - 1) )
        break;
      v13 = 0;
LABEL_11:
      y = a3->y;
      v15 = *(v9 - 2);
      if ( y < v15 )
        goto LABEL_14;
      if ( y > *v9 )
      {
        v15 = *v9;
LABEL_14:
        v16 = v15 - y;
        goto LABEL_16;
      }
      v16 = 0;
LABEL_16:
      if ( !v5 || v13 * v13 + v16 * v16 < v8 * v8 + v10 * v10 )
      {
        v4 = v5;
        v10 = v13;
        v8 = v16;
      }
      ++v5;
      v9 += 5;
      if ( v5 >= a2 )
        return v4;
    }
    v12 = *(v9 - 1);
LABEL_9:
    v13 = v12 - a3->x;
    goto LABEL_11;
  }
  return v4;
}
