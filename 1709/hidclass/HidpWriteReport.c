/*
 * XREFs of HidpWriteReport @ 0x1C00131D8
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorWrite @ 0x1C0015E68 (HidpIrpMajorWrite.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00031A0 (WPP_RECORDER_SF_qdqqd.c)
 *     HidpCallDriver @ 0x1C0006890 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C0006C60 (WPP_RECORDER_SF_qdqd.c)
 *     GetCollectionDesc @ 0x1C0007280 (GetCollectionDesc.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     GetReportIdentifier @ 0x1C001269C (GetReportIdentifier.c)
 *     WPP_RECORDER_SF_qdqqdHDd @ 0x1C001484C (WPP_RECORDER_SF_qdqqdHDd.c)
 *     WPP_RECORDER_SF_qdqqdL @ 0x1C00149F8 (WPP_RECORDER_SF_qdqqdL.c)
 *     WPP_RECORDER_SF_qdqqdd @ 0x1C0014B44 (WPP_RECORDER_SF_qdqqdd.c)
 */

__int64 __fastcall HidpWriteReport(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        unsigned __int8 *a4,
        unsigned int a5,
        char a6,
        _BYTE *a7)
{
  unsigned __int8 *v7; // r15
  __int64 v9; // rbx
  __int64 v11; // rdi
  unsigned int v12; // r14d
  __int64 v13; // r13
  unsigned int v14; // edi
  int v15; // r9d
  __int64 v16; // rcx
  int v17; // eax
  __int64 CollectionDesc; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int8 v21; // cl
  __int64 ReportIdentifier; // rax
  int v23; // edx
  int v24; // r8d
  int v25; // r9d
  int v26; // r9d
  unsigned __int16 v27; // ax
  _DWORD *PoolWithTag; // rax
  int v29; // edx
  _DWORD *v30; // r14
  __int64 v31; // rdx
  int v32; // r9d
  int v33; // r8d
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v37; // [rsp+38h] [rbp-70h]
  char v38; // [rsp+40h] [rbp-68h]
  int v39; // [rsp+70h] [rbp-38h]
  size_t Size; // [rsp+78h] [rbp-30h]
  unsigned __int8 v41; // [rsp+C8h] [rbp+20h]

  v7 = a4;
  v9 = a2;
  v11 = 0LL;
  *a7 = 0;
  if ( !a4 )
    return (unsigned int)-1073741592;
  v12 = a5;
  if ( !a5 )
    return (unsigned int)-1073741592;
  v13 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 48LL);
  if ( v13 )
  {
    v11 = *(_QWORD *)(v13 + 24);
    if ( !v11 )
    {
      v14 = -1073741727;
      v15 = 82;
      v16 = *(_QWORD *)(a2 + 64);
      v38 = 97;
      v37 = *(_QWORD *)(a2 + 48);
      v17 = *(_DWORD *)(a2 + 8);
LABEL_6:
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(a1 + 600),
        a2,
        8,
        v15,
        (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
        *(_QWORD *)(v16 + 32),
        v17,
        v37,
        v38);
      return v14;
    }
  }
  CollectionDesc = GetCollectionDesc(a1, *(_DWORD *)(a2 + 8));
  if ( !CollectionDesc )
    return (unsigned int)-1073741667;
  if ( !*(_WORD *)(CollectionDesc + 22) )
  {
    v14 = -1073741808;
    v16 = *(_QWORD *)(v9 + 64);
    v15 = 83;
    v38 = 16;
    v37 = *(_QWORD *)(v9 + 48);
    v17 = *(_DWORD *)(v9 + 8);
    goto LABEL_6;
  }
  v21 = *v7;
  v41 = *v7;
  if ( !**(_BYTE **)(a1 + 104) )
  {
    v21 = 0;
    ++v7;
    v41 = 0;
    v12 = a5 - 1;
  }
  ReportIdentifier = GetReportIdentifier(a1, v21, v19, v20);
  if ( !ReportIdentifier )
  {
    v14 = -1073741811;
    v26 = 84;
LABEL_15:
    WPP_RECORDER_SF_qdqqdd(*(_QWORD *)(a1 + 600), v23, v24, v26);
    return v14;
  }
  if ( v13 && *(unsigned __int8 *)(ReportIdentifier + 1) != *(_DWORD *)v11 )
  {
    v26 = 85;
    v14 = -1073741808;
    goto LABEL_15;
  }
  v27 = *(_WORD *)(ReportIdentifier + 4);
  if ( v27 && (v39 = v27, v12 >= v27) )
  {
    Size = a6 != 0 ? 24LL : 16LL;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, Size, 0x43646948u);
    v30 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, Size);
      v30[2] = v39;
      *(_QWORD *)v30 = v7;
      *((_BYTE *)v30 + 12) = v41;
      *(_QWORD *)(a3 + 112) = v30;
      v33 = 0;
      if ( a6 )
      {
        v30[4] |= 1u;
        v30[5] = 0;
      }
      v34 = *(_QWORD *)(a3 + 184);
      *(_DWORD *)(v34 - 56) = Size;
      *(_BYTE *)(v34 - 72) = 15;
      *(_DWORD *)(v34 - 48) = a6 != 0 ? 721507 : 720911;
      v35 = *(_QWORD *)(a3 + 184);
      *(_QWORD *)(v35 - 16) = HidpInterruptWriteComplete;
      *(_QWORD *)(v35 - 8) = v9;
      *(_BYTE *)(v35 - 69) = -32;
      if ( v13 )
      {
        v31 = *(_QWORD *)(v11 + 136);
        if ( v31 )
        {
          IoIncrementKeepAliveCount(*(_QWORD *)(v11 + 96));
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
        }
      }
      WPP_RECORDER_SF_qdqqdL(*(_QWORD *)(a1 + 600), v31, v33, v32);
      v14 = HidpCallDriver(*(_QWORD *)a1, a3);
      *a7 = 1;
    }
    else
    {
      v14 = -1073741670;
      LOBYTE(v29) = 2;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(a1 + 600),
        v29,
        8,
        87,
        (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
        *(_DWORD *)(v9 + 8),
        *(_QWORD *)(v9 + 48),
        a3,
        154);
    }
  }
  else
  {
    v14 = -1073741811;
    WPP_RECORDER_SF_qdqqdHDd(*(_QWORD *)(a1 + 600), v23, v24, v25);
  }
  return v14;
}
