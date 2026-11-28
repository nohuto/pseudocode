/*
 * XREFs of AllocCollectionResources @ 0x1C00271F0
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C00067A4 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     HidpGetCollectionDescriptor @ 0x1C00068F0 (HidpGetCollectionDescriptor.c)
 *     GetHidclassCollection @ 0x1C0007050 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 *     memset @ 0x1C0008E80 (memset.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000F760 (WPP_RECORDER_SF_qdd.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C0016140 (TraceLoggingNoCollectionDescriptor.c)
 */

__int64 __fastcall AllocCollectionResources(__int64 a1, unsigned int a2)
{
  char *HidclassCollection; // rax
  char *v5; // rbx
  unsigned int v6; // eax
  unsigned int v7; // ebp
  PVOID PoolWithTag; // rax
  void *v9; // rdi
  int CollectionDescriptor; // ebp
  int v11; // edx
  __int64 v12; // rcx
  unsigned int v13; // r14d
  PVOID v14; // rax
  PVOID v15; // rdi
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF

  HidclassCollection = GetHidclassCollection(a1, a2);
  v5 = HidclassCollection;
  if ( !HidclassCollection )
  {
    CollectionDescriptor = -1073741668;
    goto LABEL_21;
  }
  v6 = *((_DWORD *)HidclassCollection + 62);
  v17 = v6;
  if ( !v6 )
  {
    CollectionDescriptor = -1073741438;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(a1 + 592),
      2,
      2,
      15,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)a1,
      0,
      130);
    TraceLoggingNoCollectionDescriptor((const struct _TlgProvider_t *)a1, a2);
    goto LABEL_21;
  }
  v7 = v6;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v6, 0x43646948u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v7);
  *((_QWORD *)v5 + 33) = v9;
  if ( !v9 )
  {
    CollectionDescriptor = -1073741670;
    *((_QWORD *)v5 + 33) = MmBadPointer;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 592),
      2,
      2,
      13,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)a1,
      154);
LABEL_21:
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 592),
      2,
      2,
      16,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)a1,
      CollectionDescriptor);
    return (unsigned int)CollectionDescriptor;
  }
  CollectionDescriptor = HidpGetCollectionDescriptor(a1, *(_DWORD *)v5, v9, &v17);
  if ( CollectionDescriptor < 0 )
    goto LABEL_21;
  v11 = 5 * *((_DWORD *)v5 + 1);
  v12 = *(_QWORD *)(a1 + 88);
  if ( *(_WORD *)(v12 + 40LL * *((unsigned int *)v5 + 1) + 20) )
  {
    if ( v5[252] )
    {
      *((_QWORD *)v5 + 34) = MmBadPointer;
    }
    else
    {
      v13 = *(unsigned __int16 *)(v12 + 40LL * *((unsigned int *)v5 + 1) + 20);
      v14 = ExAllocatePoolWithTag(
              NonPagedPoolNx,
              *(unsigned __int16 *)(v12 + 40LL * *((unsigned int *)v5 + 1) + 20),
              0x43646948u);
      v15 = v14;
      if ( v14 )
        memset(v14, 0, v13);
      *((_QWORD *)v5 + 34) = v15;
      if ( !v15 )
        CollectionDescriptor = -1073741670;
    }
    *(_BYTE *)(a1 + 340) = 0;
  }
  else
  {
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 592),
      v11,
      2,
      14,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)a1);
    *((_QWORD *)v5 + 34) = MmBadPointer;
  }
  if ( CollectionDescriptor < 0 )
    goto LABEL_21;
  return (unsigned int)CollectionDescriptor;
}
