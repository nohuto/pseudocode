/*
 * XREFs of HidpInterruptReadComplete @ 0x1C0003720
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C0004434 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     GetCollectionDesc @ 0x1C0007280 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0007300 (GetHidclassCollection.c)
 *     HidpSubmitInterruptRead @ 0x1C00075C4 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 *     memmove @ 0x1C0008BC0 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     HidpDistributeInterruptReport @ 0x1C001115C (HidpDistributeInterruptReport.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C00115A8 (TraceLoggingInterruptReadCompleteFailed.c)
 *     WPP_RECORDER_SF_qdqLc @ 0x1C0011954 (WPP_RECORDER_SF_qdqLc.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0011A98 (WPP_RECORDER_SF_qq.c)
 *     CheckReportPowerEvent @ 0x1C0012328 (CheckReportPowerEvent.c)
 *     GetReportIdentifier @ 0x1C001269C (GetReportIdentifier.c)
 *     HidpDbgBreak @ 0x1C001287C (HidpDbgBreak.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  unsigned int v5; // r8d
  _QWORD *v6; // rdx
  __int64 v7; // rdi
  bool v8; // al
  int v10; // r14d
  unsigned __int8 *v11; // r12
  unsigned __int8 v12; // r13
  __int64 ReportIdentifier; // rax
  __int64 v14; // r15
  int v15; // esi
  __int64 CollectionDesc; // rax
  char *v17; // r15
  char *v18; // r15
  signed __int32 v19; // eax
  int v20; // edx
  __int64 v21; // r13
  __int64 v22; // rcx
  int v23; // eax
  int v24; // [rsp+20h] [rbp-78h]
  __int64 HidclassCollection; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+58h] [rbp-40h]
  bool v27; // [rsp+B0h] [rbp+18h]
  char v28; // [rsp+B8h] [rbp+20h] BYREF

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
  if ( *(_BYTE *)(a3 + 1864) )
    HidpDbgBreak("User configured debug break on interrupt read completion.");
  v5 = *(_DWORD *)(a3 + 160);
  LODWORD(v6) = 0;
  if ( !v5 )
    goto LABEL_56;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a3 + 168) + 224LL * (unsigned int)v6;
    if ( *(_QWORD *)(v7 + 8) == v4 )
      break;
    LODWORD(v6) = (_DWORD)v6 + 1;
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_56;
  }
  if ( v7 )
  {
    *(_QWORD *)(a3 + 1840) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(a3 + 1848) = *(_DWORD *)(v4 + 48);
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 4), 3, 1) != 1;
    v27 = v8;
    if ( *(int *)(v4 + 48) >= 0 )
    {
      v10 = *(_DWORD *)(v4 + 56);
      v11 = *(unsigned __int8 **)(v4 + 112);
      if ( v10 > 0 )
      {
        do
        {
          if ( **(_BYTE **)(a3 + 104) )
          {
            v12 = *v11++;
            --v10;
          }
          else
          {
            v12 = 0;
          }
          ReportIdentifier = GetReportIdentifier(a3, v12);
          v14 = ReportIdentifier;
          if ( !ReportIdentifier )
            break;
          v15 = *(unsigned __int16 *)(ReportIdentifier + 2);
          if ( v12 )
            --v15;
          if ( v15 <= 0 )
          {
            if ( v15 <= v10 )
              break;
LABEL_47:
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v6) = 5;
              WPP_RECORDER_SF_qd(
                *(_QWORD *)(a3 + 616),
                (_DWORD)v6,
                5,
                26,
                (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
                *(_QWORD *)a3,
                v15);
            }
            break;
          }
          if ( v15 > v10 )
            goto LABEL_47;
          HidclassCollection = GetHidclassCollection(a3, *(unsigned __int8 *)(ReportIdentifier + 1));
          CollectionDesc = GetCollectionDesc(a3, *(unsigned __int8 *)(v14 + 1));
          v26 = CollectionDesc;
          if ( !HidclassCollection || !CollectionDesc )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v6) = 5;
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a3 + 616),
                (_DWORD)v6,
                5,
                25,
                (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
                *(_QWORD *)a3);
            }
            break;
          }
          v6 = *(_QWORD **)(a3 + 216);
          if ( !v6
            || v6 == MmBadPointer
            || (v17 = (char *)v6[*(unsigned int *)(HidclassCollection + 4)]) == 0LL
            || v17 == MmBadPointer )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v6) = 5;
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a3 + 616),
                (_DWORD)v6,
                5,
                24,
                (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
                *(_QWORD *)a3);
            }
          }
          else
          {
            v18 = v17 + 32;
            if ( v18 && v18 != MmBadPointer )
            {
              v19 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 512), 0, 0);
              v20 = *((_DWORD *)v18 + 1);
              if ( v20 == 3 || v19 == 1 )
              {
                **(_BYTE **)(HidclassCollection + 272) = v12;
                v21 = HidclassCollection;
                memmove((void *)(*(_QWORD *)(HidclassCollection + 272) + 1LL), v11, v15);
                CheckReportPowerEvent(v22, v21, *(_QWORD *)(v21 + 272), *(unsigned __int16 *)(v26 + 20));
                HidpDistributeInterruptReport(
                  a3,
                  v21,
                  *(_QWORD *)(v21 + 272),
                  *(unsigned __int16 *)(v26 + 20),
                  v18[257]);
              }
              else
              {
                WPP_RECORDER_SF_qdqLc(
                  *(_QWORD *)(a3 + 616),
                  v20,
                  (_DWORD)MmBadPointer,
                  HidclassCollection,
                  v24,
                  *(_QWORD *)(*((_QWORD *)v18 + 8) + 32LL),
                  *((_DWORD *)v18 + 2),
                  *((_QWORD *)v18 + 6),
                  v20,
                  v19);
              }
            }
          }
          v10 -= v15;
          v11 += v15;
        }
        while ( v10 > 0 );
        v8 = v27;
      }
      *(_DWORD *)(v7 + 220) = -1;
      *(_DWORD *)(v7 + 216) = -10000000;
    }
    if ( v8 )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v6) = 5;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a3 + 616),
            (_DWORD)v6,
            5,
            27,
            (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
            *(_QWORD *)a3,
            v4);
        }
        KeSetEvent((PRKEVENT)(v7 + 56), 0, 0);
      }
      else
      {
        v23 = *(_DWORD *)(v4 + 48);
        if ( v23 < 0 )
        {
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(a3 + 616),
            (_DWORD)v6,
            5,
            29,
            (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
            *(_QWORD *)a3,
            v4,
            v23);
          KeSetTimer((PKTIMER)(v7 + 88), *(LARGE_INTEGER *)(v7 + 216), (PKDPC)(v7 + 152));
        }
        else
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v6) = 5;
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a3 + 616),
              (_DWORD)v6,
              5,
              28,
              (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
              *(_QWORD *)a3,
              v4);
          }
          HidpSubmitInterruptRead(a3, v7, &v28);
        }
      }
    }
  }
  else
  {
LABEL_56:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a3 + 616),
      (_DWORD)v6,
      5,
      22,
      (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
      *(_QWORD *)a3);
    TraceLoggingInterruptReadCompleteFailed(a3);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v6,
      5,
      30,
      (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids);
  }
  return 3221225494LL;
}
