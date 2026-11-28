/*
 * XREFs of SendSelectInterfaceUrb @ 0x1C000F250
 * Callers:
 *     DispatchPdoUrbSelectConfiguration @ 0x1C00078D0 (DispatchPdoUrbSelectConfiguration.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0005700 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00057D0 (WPP_RECORDER_SF_qd.c)
 *     SubmitUrb @ 0x1C0006680 (SubmitUrb.c)
 *     MemDup @ 0x1C00076D0 (MemDup.c)
 *     memmove @ 0x1C00085C0 (memmove.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000F6A0 (WPP_RECORDER_SF_qqd.c)
 */

__int64 __fastcall SendSelectInterfaceUrb(unsigned __int16 a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned int v6; // esi
  _FILE_OBJECT *PoolWithTag; // rax
  _FILE_OBJECT *v9; // rdi
  int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  KIRQL v16; // r12
  void *v17; // rcx
  unsigned __int16 *v18; // rax
  int v19; // edx
  int v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+28h] [rbp-40h]

  v4 = *(_QWORD *)(a3 + 232);
  v6 = a1;
  PoolWithTag = (_FILE_OBJECT *)ExAllocatePoolWithTag(
                                  SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                                  a1,
                                  0x43627355u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v6);
    if ( (unsigned __int16)v6 >= 0x38u )
    {
      v9->Type = v6;
      v9->Size = 1;
      v11 = (unsigned __int16)v6 - 32;
      v9->FsContext = *(void **)(*(_QWORD *)(a3 + 232) + 72LL);
      v12 = *a2;
      if ( v12 >= v11 )
      {
        if ( v12 > v11 )
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(v4 + 1368),
            2u,
            8u,
            0xCu,
            (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids);
      }
      else
      {
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(v4 + 1368),
          2u,
          1u,
          0xBu,
          (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids);
        v11 = *a2;
      }
      memmove(&v9->FsContext2, a2, v11);
      v10 = SubmitUrb(*(_QWORD *)(a3 + 232), v9, v13, v14, v21, 0);
      LOBYTE(v15) = 4;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(v4 + 1368),
        v15,
        1,
        13,
        (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
        *(_QWORD *)(a3 + 224),
        (char)v9,
        v10);
      if ( v10 >= 0 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 80));
        v17 = *(void **)(a4 + 8);
        if ( v17 )
          ExFreePoolWithTag(v17, 0x43627355u);
        v18 = (unsigned __int16 *)MemDup(&v9->FsContext2, LOWORD(v9->FsContext2));
        *(_QWORD *)(a4 + 8) = v18;
        if ( v18 )
        {
          memmove(a2, v18, *v18);
        }
        else
        {
          v10 = -1073741670;
          LODWORD(v22) = -1073741670;
          LOBYTE(v19) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(v4 + 1368),
            v19,
            8,
            14,
            (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
            v22);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 80), v16);
      }
    }
    else
    {
      v10 = -1073741811;
    }
    ExFreePoolWithTag(v9, 0x43627355u);
  }
  else
  {
    v10 = -1073741670;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v4 + 1368),
      2u,
      8u,
      0xAu,
      (__int64)&WPP_61155e9fc4c53c51640d6b96d49c5182_Traceguids,
      *(_QWORD *)(a3 + 224),
      (unsigned __int16)v6);
  }
  return (unsigned int)v10;
}
