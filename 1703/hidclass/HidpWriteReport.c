/*
 * XREFs of HidpWriteReport @ 0x1C0012D78
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorWrite @ 0x1C00158F8 (HidpIrpMajorWrite.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00031F0 (WPP_RECORDER_SF_qdqqd.c)
 *     HidpCallDriver @ 0x1C00065F0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C00069C0 (WPP_RECORDER_SF_qdqd.c)
 *     GetCollectionDesc @ 0x1C0006FE0 (GetCollectionDesc.c)
 *     memset @ 0x1C0008E80 (memset.c)
 *     GetReportIdentifier @ 0x1C00126BC (GetReportIdentifier.c)
 *     WPP_RECORDER_SF_qdqqdHDd @ 0x1C00142E8 (WPP_RECORDER_SF_qdqqdHDd.c)
 *     WPP_RECORDER_SF_qdqqdL @ 0x1C0014494 (WPP_RECORDER_SF_qdqqdL.c)
 *     WPP_RECORDER_SF_qdqqdd @ 0x1C00145E0 (WPP_RECORDER_SF_qdqqdd.c)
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
  unsigned __int8 v20; // cl
  __int64 ReportIdentifier; // rax
  int v22; // edx
  int v23; // r8d
  int v24; // r9d
  int v25; // r9d
  unsigned __int16 v26; // ax
  _DWORD *PoolWithTag; // rax
  int v28; // edx
  _DWORD *v29; // r14
  __int64 v30; // rdx
  int v31; // r9d
  int v32; // r8d
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v36; // [rsp+38h] [rbp-70h]
  char v37; // [rsp+40h] [rbp-68h]
  int v38; // [rsp+70h] [rbp-38h]
  size_t Size; // [rsp+78h] [rbp-30h]
  unsigned __int8 v40; // [rsp+C8h] [rbp+20h]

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
      v37 = 97;
      v36 = *(_QWORD *)(a2 + 48);
      v17 = *(_DWORD *)(a2 + 8);
LABEL_6:
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(a1 + 592),
        a2,
        8,
        v15,
        (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
        *(_QWORD *)(v16 + 32),
        v17,
        v36,
        v37);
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
    v37 = 16;
    v36 = *(_QWORD *)(v9 + 48);
    v17 = *(_DWORD *)(v9 + 8);
    goto LABEL_6;
  }
  v20 = *v7;
  v40 = *v7;
  if ( !**(_BYTE **)(a1 + 104) )
  {
    v20 = 0;
    ++v7;
    v40 = 0;
    v12 = a5 - 1;
  }
  ReportIdentifier = GetReportIdentifier(a1, v20, v19);
  if ( !ReportIdentifier )
  {
    v14 = -1073741811;
    v25 = 84;
LABEL_15:
    WPP_RECORDER_SF_qdqqdd(*(_QWORD *)(a1 + 592), v22, v23, v25);
    return v14;
  }
  if ( v13 && *(unsigned __int8 *)(ReportIdentifier + 1) != *(_DWORD *)v11 )
  {
    v25 = 85;
    v14 = -1073741808;
    goto LABEL_15;
  }
  v26 = *(_WORD *)(ReportIdentifier + 4);
  if ( v26 && (v38 = v26, v12 >= v26) )
  {
    Size = a6 != 0 ? 24LL : 16LL;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, Size, 0x43646948u);
    v29 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, Size);
      v29[2] = v38;
      *(_QWORD *)v29 = v7;
      *((_BYTE *)v29 + 12) = v40;
      *(_QWORD *)(a3 + 112) = v29;
      v32 = 0;
      if ( a6 )
      {
        v29[4] |= 1u;
        v29[5] = 0;
      }
      v33 = *(_QWORD *)(a3 + 184);
      *(_DWORD *)(v33 - 56) = Size;
      *(_BYTE *)(v33 - 72) = 15;
      *(_DWORD *)(v33 - 48) = a6 != 0 ? 721507 : 720911;
      v34 = *(_QWORD *)(a3 + 184);
      *(_QWORD *)(v34 - 16) = HidpInterruptWriteComplete;
      *(_QWORD *)(v34 - 8) = v9;
      *(_BYTE *)(v34 - 69) = -32;
      if ( v13 )
      {
        v30 = *(_QWORD *)(v11 + 128);
        if ( v30 )
        {
          IoIncrementKeepAliveCount(*(_QWORD *)(v11 + 88));
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 136));
        }
      }
      WPP_RECORDER_SF_qdqqdL(*(_QWORD *)(a1 + 592), v30, v32, v31);
      v14 = HidpCallDriver(*(_QWORD *)a1, a3);
      *a7 = 1;
    }
    else
    {
      v14 = -1073741670;
      LOBYTE(v28) = 2;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(a1 + 592),
        v28,
        8,
        87,
        (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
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
    WPP_RECORDER_SF_qdqqdHDd(*(_QWORD *)(a1 + 592), v22, v23, v24);
  }
  return v14;
}
