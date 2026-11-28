/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAXXZ @ 0x18001B858
 * Callers:
 *     ?_DestroyFrames@CAllUpViewHost@@AEAAXXZ @ 0x180019E1C (-_DestroyFrames@CAllUpViewHost@@AEAAXXZ.c)
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x18001AB90 (--1CAllUpViewHost@@UEAA@XZ.c)
 * Callees:
 *     ??1MonitorFrame@@QEAA@XZ @ 0x18001ADF4 (--1MonitorFrame@@QEAA@XZ.c)
 */

void __fastcall CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        MonitorFrame::~MonitorFrame((MonitorFrame *)(v3 + *(_QWORD *)a1));
        ++v2;
        v3 += 32LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
