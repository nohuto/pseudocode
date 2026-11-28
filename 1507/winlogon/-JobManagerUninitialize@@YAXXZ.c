/*
 * XREFs of ?JobManagerUninitialize@@YAXXZ @ 0x14000FC3C
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?JobManagerpUnlock@@YAKXZ @ 0x14000FCC8 (-JobManagerpUnlock@@YAKXZ.c)
 *     ?JobManagerpLock@@YAKXZ @ 0x14000FCEC (-JobManagerpLock@@YAKXZ.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_DDqqD @ 0x14003B5EC (WPP_SF_DDqqD.c)
 */

void JobManagerUninitialize(void)
{
  __int64 v0; // r8
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v3; // rcx
  _LIST_ENTRY *v4; // rax
  _LIST_ENTRY *v5; // [rsp+50h] [rbp+8h] BYREF

  if ( JobManagerIsStarted )
  {
    JobManagerpLock();
    JobManagerIsStarted = 0;
    JobManagerpUnlock();
    while ( 1 )
    {
      Flink = JobManagerList.Flink;
      if ( JobManagerList.Flink == &JobManagerList )
        break;
      v5 = JobManagerList.Flink;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          v0,
          LODWORD(JobManagerList.Flink[1].Flink),
          HIDWORD(JobManagerList.Flink[1].Flink),
          JobManagerList.Flink[1].Blink,
          JobManagerList.Flink[2].Flink,
          JobManagerList.Flink[3].Flink);
      }
      Blink = Flink[2].Blink;
      if ( Blink )
        UnregisterWaitEx(Blink, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      if ( !LODWORD(Flink[3].Flink) )
        TerminateJobObject(Flink[1].Blink, 0x42Bu);
      CloseHandle(Flink[1].Blink);
      CloseHandle(Flink[2].Flink);
      v3 = Flink->Flink;
      v4 = Flink->Blink;
      if ( Flink->Flink->Blink != Flink || v4->Flink != Flink )
        __fastfail(3u);
      v4->Flink = v3;
      v3->Blink = v4;
      UHHeapFree((LPVOID *)&v5);
    }
    RtlDeleteCriticalSection(&JobManagerLock);
    memset_0(&JobManagerLock, 0, sizeof(JobManagerLock));
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_80d37930f1bf53a6b836704ac2acfbb2_Traceguids);
    }
  }
}
