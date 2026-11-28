/*
 * XREFs of HidpInterruptReadComplete @ 0x1C0003870
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C0004424 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     GetCollectionDesc @ 0x1C0006FE0 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0007050 (GetHidclassCollection.c)
 *     HidpSubmitInterruptRead @ 0x1C000730C (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 *     memmove @ 0x1C0008B40 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     HidpDistributeInterruptReport @ 0x1C0011180 (HidpDistributeInterruptReport.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C00115C8 (TraceLoggingInterruptReadCompleteFailed.c)
 *     WPP_RECORDER_SF_qdqLc @ 0x1C0011978 (WPP_RECORDER_SF_qdqLc.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0011ABC (WPP_RECORDER_SF_qq.c)
 *     CheckReportPowerEvent @ 0x1C0012348 (CheckReportPowerEvent.c)
 *     GetReportIdentifier @ 0x1C00126BC (GetReportIdentifier.c)
 *     HidpDbgBreak @ 0x1C0012894 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  _QWORD *v5; // rdx
  unsigned int v6; // ecx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdi
  bool v10; // al
  int v12; // r14d
  unsigned __int8 *v13; // r12
  unsigned __int8 v14; // r13
  __int64 ReportIdentifier; // rax
  __int64 v16; // r15
  int v17; // esi
  __int64 CollectionDesc; // rax
  char *v19; // r15
  char *v20; // r15
  signed __int32 v21; // eax
  int v22; // edx
  __int64 v23; // r13
  __int64 v24; // rcx
  int v25; // eax
  int v26; // [rsp+20h] [rbp-78h]
  __int64 HidclassCollection; // [rsp+50h] [rbp-48h]
  __int64 v28; // [rsp+58h] [rbp-40h]
  bool v29; // [rsp+B0h] [rbp+18h]
  char v30; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      21,
      (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids);
  }
  if ( *(_BYTE *)(a3 + 1856) )
    HidpDbgBreak("User configured debug break on interrupt read completion.");
  LODWORD(v5) = *(_DWORD *)(a3 + 160);
  v6 = 0;
  if ( !(_DWORD)v5 )
    goto LABEL_57;
  v7 = *(_QWORD *)(a3 + 168);
  while ( 1 )
  {
    v8 = 224LL * v6;
    if ( *(_QWORD *)(v7 + v8 + 8) == v4 )
      break;
    if ( ++v6 >= (unsigned int)v5 )
      goto LABEL_57;
  }
  v9 = v7 + v8;
  if ( v7 + v8 )
  {
    *(_QWORD *)(a3 + 1832) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(a3 + 1840) = *(_DWORD *)(v4 + 48);
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 4), 3, 1) != 1;
    v29 = v10;
    if ( *(int *)(v4 + 48) >= 0 )
    {
      v12 = *(_DWORD *)(v4 + 56);
      v13 = *(unsigned __int8 **)(v4 + 112);
      if ( v12 > 0 )
      {
        do
        {
          if ( **(_BYTE **)(a3 + 104) )
          {
            v14 = *v13++;
            --v12;
          }
          else
          {
            v14 = 0;
          }
          ReportIdentifier = GetReportIdentifier(a3, v14);
          v16 = ReportIdentifier;
          if ( !ReportIdentifier )
            break;
          v17 = *(unsigned __int16 *)(ReportIdentifier + 2);
          if ( v14 )
            --v17;
          if ( v17 <= 0 )
          {
            if ( v17 <= v12 )
              break;
LABEL_48:
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v5) = 5;
              WPP_RECORDER_SF_qd(
                *(_QWORD *)(a3 + 608),
                (_DWORD)v5,
                5,
                26,
                (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
                *(_QWORD *)a3,
                v17);
            }
            break;
          }
          if ( v17 > v12 )
            goto LABEL_48;
          HidclassCollection = GetHidclassCollection(a3, *(unsigned __int8 *)(ReportIdentifier + 1));
          CollectionDesc = GetCollectionDesc(a3, *(unsigned __int8 *)(v16 + 1));
          v28 = CollectionDesc;
          if ( !HidclassCollection || !CollectionDesc )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v5) = 5;
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a3 + 608),
                (_DWORD)v5,
                5,
                25,
                (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
                *(_QWORD *)a3);
            }
            break;
          }
          v5 = *(_QWORD **)(a3 + 216);
          if ( !v5
            || v5 == MmBadPointer
            || (v19 = (char *)v5[*(unsigned int *)(HidclassCollection + 4)]) == 0LL
            || v19 == MmBadPointer )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v5) = 5;
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a3 + 608),
                (_DWORD)v5,
                5,
                24,
                (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
                *(_QWORD *)a3);
            }
          }
          else
          {
            v20 = v19 + 32;
            if ( v20 && v20 != MmBadPointer )
            {
              v21 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 512), 0, 0);
              v22 = *((_DWORD *)v20 + 1);
              if ( v22 == 3 || v21 == 1 )
              {
                **(_BYTE **)(HidclassCollection + 272) = v14;
                v23 = HidclassCollection;
                memmove((void *)(*(_QWORD *)(HidclassCollection + 272) + 1LL), v13, v17);
                CheckReportPowerEvent(v24, v23, *(_QWORD *)(v23 + 272), *(unsigned __int16 *)(v28 + 20));
                HidpDistributeInterruptReport(
                  a3,
                  v23,
                  *(_QWORD *)(v23 + 272),
                  *(unsigned __int16 *)(v28 + 20),
                  v20[257]);
              }
              else
              {
                WPP_RECORDER_SF_qdqLc(
                  *(_QWORD *)(a3 + 608),
                  v22,
                  (_DWORD)MmBadPointer,
                  HidclassCollection,
                  v26,
                  *(_QWORD *)(*((_QWORD *)v20 + 8) + 32LL),
                  *((_DWORD *)v20 + 2),
                  *((_QWORD *)v20 + 6),
                  v22,
                  v21);
              }
            }
          }
          v12 -= v17;
          v13 += v17;
        }
        while ( v12 > 0 );
        v10 = v29;
      }
      *(_DWORD *)(v9 + 220) = -1;
      *(_DWORD *)(v9 + 216) = -10000000;
    }
    if ( v10 )
    {
      if ( *(_DWORD *)(v9 + 24) )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v5) = 5;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a3 + 608),
            (_DWORD)v5,
            5,
            27,
            (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
            *(_QWORD *)a3,
            v4);
        }
        KeSetEvent((PRKEVENT)(v9 + 56), 0, 0);
      }
      else
      {
        v25 = *(_DWORD *)(v4 + 48);
        if ( v25 < 0 )
        {
          LOBYTE(v5) = 2;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(a3 + 608),
            (_DWORD)v5,
            5,
            29,
            (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
            *(_QWORD *)a3,
            v4,
            v25);
          KeSetTimer((PKTIMER)(v9 + 88), *(LARGE_INTEGER *)(v9 + 216), (PKDPC)(v9 + 152));
        }
        else
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v5) = 5;
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a3 + 608),
              (_DWORD)v5,
              5,
              28,
              (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
              *(_QWORD *)a3,
              v4);
          }
          HidpSubmitInterruptRead(a3, v9, &v30);
        }
      }
    }
  }
  else
  {
LABEL_57:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a3 + 608),
      (_DWORD)v5,
      5,
      22,
      (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
      *(_QWORD *)a3);
    TraceLoggingInterruptReadCompleteFailed(a3);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v5,
      5,
      30,
      (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids);
  }
  return 3221225494LL;
}
