/*
 * XREFs of QueryFunctionPdoID @ 0x1C0024020
 * Callers:
 *     DispatchPdoPnp @ 0x1C0020200 (DispatchPdoPnp.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002580 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004390 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     WStrLen @ 0x1C0007470 (WStrLen.c)
 *     RtlStringCchPrintfW @ 0x1C0007490 (RtlStringCchPrintfW.c)
 *     MemDup @ 0x1C0007510 (MemDup.c)
 *     __security_check_cookie @ 0x1C00086B0 (__security_check_cookie.c)
 *     memmove @ 0x1C00087C0 (memmove.c)
 *     memset @ 0x1C0008B00 (memset.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C000FDA8 (WPP_RECORDER_SF_ddd.c)
 *     RtlStringCbLengthW @ 0x1C0010214 (RtlStringCbLengthW.c)
 *     RtlStringCopyWorkerW_0 @ 0x1C0010278 (RtlStringCopyWorkerW_0.c)
 *     WPP_RECORDER_SF_sd @ 0x1C0010504 (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x1C001063C (WPP_RECORDER_SF_sq.c)
 *     WaitForSignal @ 0x1C0020000 (WaitForSignal.c)
 *     BuildMSOSCompatibleIDs @ 0x1C0024DB0 (BuildMSOSCompatibleIDs.c)
 *     AppendPdoIds @ 0x1C0028AF0 (AppendPdoIds.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C0028F90 (GetFunctionMsOs20CompatibleIDs.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C00295D8 (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x1C0029678 (PrependMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  unsigned __int32 Status; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _WORD *v7; // r13
  unsigned int Length; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  wchar_t *v11; // rbx
  int v12; // r9d
  char v13; // r15
  __int64 v14; // rdx
  void *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  PVOID v18; // rax
  const char *v19; // rdx
  const char *v20; // rax
  PUSB_INTERFACE_DESCRIPTOR v21; // rax
  unsigned __int8 v22; // cl
  unsigned __int8 bInterfaceClass; // di
  unsigned __int8 bInterfaceSubClass; // r15
  unsigned __int8 bInterfaceProtocol; // r12
  _BYTE *v26; // rax
  __int64 v27; // rax
  PVOID v28; // r11
  __int64 v29; // rbx
  __int64 v30; // r8
  unsigned int v31; // edx
  wchar_t v32; // si
  wchar_t v33; // di
  wchar_t v34; // r13
  wchar_t v35; // r15
  __int64 v36; // r8
  wchar_t v37; // r12
  _WORD *v38; // rbx
  wchar_t v39; // dx
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rcx
  __int64 v42; // rsi
  PVOID v43; // rax
  int v44; // edx
  void *v45; // rbx
  size_t v46; // rdx
  int v47; // r9d
  int v48; // r9d
  _DEVICE_OBJECT *v49; // rbx
  _DEVICE_OBJECT *v50; // rdi
  NTSTATUS v51; // eax
  _WORD *v52; // r13
  _WORD *v53; // rdx
  unsigned int v54; // r15d
  char *v55; // rsi
  int v56; // ebx
  int v57; // eax
  __int64 v58; // rax
  __int64 v59; // rdx
  bool v60; // zf
  __int64 v61; // rbx
  char *v62; // rax
  int v63; // edx
  char *appended; // r12
  char *v65; // rdi
  __int64 v66; // r15
  unsigned int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r11
  __int64 v71; // rdx
  _WORD *v72; // rcx
  __int16 v73; // ax
  __int64 v74; // rbx
  __int64 v75; // rdx
  char *v76; // r10
  char *v77; // rcx
  __int16 v78; // ax
  size_t v79; // rdx
  const wchar_t *v80; // rcx
  __int64 v81; // r15
  wchar_t *PoolWithTag; // rax
  wchar_t *v83; // rbx
  _DEVICE_OBJECT *v84; // rbx
  _DEVICE_OBJECT *v85; // rdi
  NTSTATUS v86; // eax
  _WORD *Information; // rax
  __int64 v88; // r14
  __int64 v89; // rbx
  _WORD *v90; // rax
  _WORD *v91; // r12
  _WORD *v92; // rcx
  char *v93; // r9
  int v94; // r10d
  __int64 v95; // rdx
  __int16 v96; // ax
  char *v97; // r14
  _WORD *v98; // rdx
  unsigned int v99; // r15d
  int v100; // ebx
  int v101; // eax
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // rbx
  char *v105; // rax
  int v106; // edx
  char *v107; // r13
  char *v108; // rsi
  __int64 v109; // r15
  unsigned int v110; // eax
  __int64 v111; // rdx
  __int64 v112; // r8
  __int64 v113; // r11
  __int64 v114; // rdx
  _WORD *v115; // rcx
  __int16 v116; // ax
  __int64 v117; // rbx
  __int64 v118; // rdx
  char *v119; // r10
  char *v120; // rcx
  __int16 v121; // ax
  size_t InterfaceClass; // [rsp+20h] [rbp-60h]
  PVOID P; // [rsp+40h] [rbp-40h] BYREF
  wchar_t v125; // [rsp+48h] [rbp-38h]
  _IRP *v126; // [rsp+50h] [rbp-30h]
  struct _KEVENT Event; // [rsp+58h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 240);
  Status = 0;
  v126 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7 = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !Length )
  {
    a2->IoStatus.Information = 0LL;
    if ( *(_QWORD *)(v2 + 32) && (*(_DWORD *)(v2 + 80) & 1) == 0 )
    {
      v79 = *(unsigned __int16 *)(v2 + 24);
      v80 = *(const wchar_t **)(v2 + 32);
      *(_QWORD *)&Event.Header.Lock = 0LL;
      Status = RtlStringCbLengthW(v80, v79, (size_t *)&Event);
      if ( (Status & 0xC0000000) == 0xC0000000 )
        return Status;
      v81 = *(_QWORD *)&Event.Header.Lock;
      if ( !*(_QWORD *)&Event.Header.Lock )
        return Status;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, *(_QWORD *)&Event.Header.Lock + 4LL, 0x43627355u);
      v83 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v81 + 4);
        v46 = (unsigned __int64)(v81 + 2) >> 1;
        if ( v46 - 1 > 0x7FFFFFFE )
        {
          if ( v46 )
          {
            *v83 = 0;
            Status = 0;
            a2->IoStatus.Information = (unsigned __int64)v83;
            v47 = 20;
            goto LABEL_50;
          }
        }
        else
        {
          RtlStringCopyWorkerW_0(v83, v46, 0LL, *(STRSAFE_PCNZWCH *)(v2 + 32), InterfaceClass);
        }
        a2->IoStatus.Information = (unsigned __int64)v83;
        Status = 0;
        v47 = 20;
LABEL_50:
        LOBYTE(v46) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v46,
          2,
          v47,
          (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
          *(_QWORD *)(a1 + 224));
        return Status;
      }
      Status = -1073741670;
      v48 = 21;
LABEL_52:
      LOBYTE(v44) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v44,
        8,
        v48,
        (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
        -1073741670);
      return Status;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                           + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v84 = *(_DEVICE_OBJECT **)(a1 + 224);
    v85 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v84,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Event);
    v86 = IofCallDriver(v85, a2);
    Status = v86;
    if ( v86 == 259 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
    }
    else if ( v86 < 0 )
    {
LABEL_111:
      if ( (Status & 0x80000000) != 0 )
        return Status;
      Information = (_WORD *)a2->IoStatus.Information;
      P = Information;
      if ( !Information )
        return Status;
      v88 = (unsigned int)WStrLen(Information) + 2;
      v89 = v88;
      v90 = ExAllocatePoolWithTag(PagedPool, 2 * v88, 0x43627355u);
      v91 = v90;
      if ( !v90 )
      {
        Status = -1073741670;
        goto LABEL_164;
      }
      memset(v90, 0, 2 * v88);
      if ( (unsigned __int64)(v88 - 1) > 0x7FFFFFFE )
      {
        if ( (_DWORD)v88 )
          *v91 = 0;
      }
      else
      {
        v92 = v91;
        v93 = (char *)((_BYTE *)P - (_BYTE *)v91);
        v94 = 0;
        v95 = 0LL;
        while ( v89 + 2147483646 - v88 )
        {
          v96 = *(_WORD *)&v93[(_QWORD)v92];
          if ( !v96 )
            break;
          *v92 = v96;
          ++v95;
          ++v92;
          if ( !--v89 )
            goto LABEL_121;
        }
        if ( v89 )
          goto LABEL_122;
LABEL_121:
        --v92;
        v94 = -2147483643;
        --v95;
LABEL_122:
        *v92 = 0;
        if ( (int)(v94 + 0x80000000) < 0 || v94 == -2147483643 )
          v7 = &v91[v95];
      }
      if ( v7 + 1 < &v91[v88] )
      {
        v7[1] = 0;
      }
      else
      {
        v91[(unsigned int)(v88 - 1)] = 0;
        v91[(unsigned int)(v88 - 2)] = 0;
      }
      v97 = (char *)v91;
      v98 = v91;
      v99 = *(_DWORD *)(a1 + 8);
      v100 = 0;
      LODWORD(Event.Header.WaitListHead.Flink) = *(_DWORD *)L"xx";
      WORD2(Event.Header.WaitListHead.Flink) = aMiXx[6];
      *(_QWORD *)&Event.Header.Lock = *(_QWORD *)L"&MI_xx";
      if ( *v91 )
      {
        do
        {
          v101 = WStrLen(v98);
          v100 += v101 + 15;
          v102 = (unsigned int)(v101 + 1);
          v60 = *(_WORD *)(v103 + 2 * v102) == 0;
          v98 = (_WORD *)(v103 + 2 * v102);
        }
        while ( !v60 );
      }
      v104 = (unsigned int)(v100 + 1);
      v105 = (char *)ExAllocatePoolWithTag(
                       (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                       2LL * (unsigned int)v104,
                       0x43627355u);
      v107 = v105;
      if ( v105 )
      {
        memset(v105, 0, 2LL * (unsigned int)v104);
        v108 = v107;
        RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 7uLL, L"&MI_%02x", v99);
        v109 = (unsigned int)WStrLen(&Event) + 1;
        if ( !*v91 )
        {
LABEL_158:
          v126->IoStatus.Information = (unsigned __int64)v107;
LABEL_162:
          ExFreePoolWithTag(v91, 0x43627355u);
LABEL_164:
          ExFreePoolWithTag(P, 0);
          return Status;
        }
        while ( 1 )
        {
          v110 = WStrLen(v97);
          v113 = v110;
          if ( (unsigned int)v111 + v110 > (unsigned int)v104 )
            break;
          v114 = (unsigned int)v104;
          if ( (unsigned __int64)(v104 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v104 )
              *(_WORD *)v108 = v112;
          }
          else
          {
            v115 = v108;
            while ( v114 + 2147483646LL - (unsigned int)v104 )
            {
              v116 = *(_WORD *)((char *)v115 + v97 - v108);
              if ( !v116 )
                break;
              *v115++ = v116;
              if ( !--v114 )
              {
                LOWORD(v112) = 0;
                *(v115 - 1) = 0;
                goto LABEL_146;
              }
            }
            if ( !v114 )
              --v115;
            LOWORD(v112) = 0;
            *v115 = 0;
          }
LABEL_146:
          v117 = (unsigned int)(v104 - v113);
          v97 += 2 * (unsigned int)(v113 + 1);
          v118 = (unsigned int)v117;
          v119 = &v108[2 * v113];
          if ( (unsigned __int64)(v117 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v117 )
              *(_WORD *)v119 = v112;
          }
          else
          {
            v120 = &v108[2 * v113];
            while ( v118 + 2147483646LL - (unsigned int)v117 )
            {
              v121 = *(_WORD *)&v120[(char *)&Event - v119];
              if ( !v121 )
                break;
              *(_WORD *)v120 = v121;
              v120 += 2;
              if ( !--v118 )
              {
                *((_WORD *)v120 - 1) = 0;
                goto LABEL_157;
              }
            }
            if ( !v118 )
              v120 -= 2;
            *(_WORD *)v120 = 0;
          }
LABEL_157:
          v104 = (unsigned int)(v117 - v109);
          v108 = &v119[2 * v109];
          if ( !*(_WORD *)v97 )
            goto LABEL_158;
        }
        WPP_RECORDER_SF_ddd(
          (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
          v111,
          v112,
          0xCu,
          (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids,
          v104,
          v110,
          v109);
        ExFreePoolWithTag(v107, 0x43627355u);
      }
      else
      {
        LOBYTE(v106) = 2;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
          v106,
          8,
          11,
          (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids);
      }
      Status = -1073741668;
      goto LABEL_162;
    }
    Status = a2->IoStatus.Status;
    goto LABEL_111;
  }
  v9 = Length - 1;
  if ( !v9 )
  {
    if ( *(_QWORD *)(v2 + 32) && (*(_DWORD *)(v2 + 80) & 1) == 0 )
    {
      v43 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v2 + 24) + 2LL, 0x43627355u);
      v45 = v43;
      if ( v43 )
      {
        memset(v43, 0, *(unsigned __int16 *)(v2 + 24) + 2LL);
        memmove(v45, *(const void **)(v2 + 32), *(unsigned __int16 *)(v2 + 24));
        a2->IoStatus.Information = (unsigned __int64)v45;
        v47 = 18;
        goto LABEL_50;
      }
      a2->IoStatus.Information = 0LL;
      Status = -1073741670;
      v48 = 19;
      goto LABEL_52;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                           + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v49 = *(_DEVICE_OBJECT **)(a1 + 224);
    v50 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v49,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Event);
    v51 = IofCallDriver(v50, a2);
    Status = v51;
    if ( v51 == 259 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
    }
    else if ( v51 < 0 )
    {
      goto LABEL_57;
    }
    Status = a2->IoStatus.Status;
LABEL_57:
    if ( (Status & 0x80000000) != 0 )
      return Status;
    v52 = (_WORD *)a2->IoStatus.Information;
    v53 = v52;
    v54 = *(_DWORD *)(a1 + 8);
    v55 = (char *)v52;
    LODWORD(Event.Header.WaitListHead.Flink) = *(_DWORD *)L"xx";
    WORD2(Event.Header.WaitListHead.Flink) = aMiXx[6];
    *(_QWORD *)&Event.Header.Lock = *(_QWORD *)L"&MI_xx";
    v56 = 0;
    if ( *v52 )
    {
      do
      {
        v57 = WStrLen(v53);
        v56 += v57 + 15;
        v58 = (unsigned int)(v57 + 1);
        v60 = *(_WORD *)(v59 + 2 * v58) == 0;
        v53 = (_WORD *)(v59 + 2 * v58);
      }
      while ( !v60 );
    }
    v61 = (unsigned int)(v56 + 1);
    v62 = (char *)ExAllocatePoolWithTag(
                    (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                    2LL * (unsigned int)v61,
                    0x43627355u);
    appended = v62;
    if ( v62 )
    {
      memset(v62, 0, 2LL * (unsigned int)v61);
      v65 = appended;
      RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 7uLL, L"&MI_%02x", v54);
      v66 = (unsigned int)WStrLen(&Event) + 1;
      if ( !*v52 )
      {
LABEL_90:
        if ( *(_QWORD *)(v2 + 32) && appended )
        {
          ExFreePoolWithTag(v52, 0);
          v52 = appended;
          appended = (char *)AppendPdoIds(appended);
        }
        ExFreePoolWithTag(v52, 0);
        if ( appended )
        {
          v126->IoStatus.Information = (unsigned __int64)appended;
          return 0;
        }
        else
        {
          v126->IoStatus.Information = 0LL;
          return (unsigned __int32)-1073741823;
        }
      }
      while ( 1 )
      {
        v67 = WStrLen(v55);
        v70 = v67;
        if ( (unsigned int)v68 + v67 > (unsigned int)v61 )
          break;
        v71 = (unsigned int)v61;
        if ( (unsigned __int64)(v61 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v61 )
            *(_WORD *)v65 = v69;
        }
        else
        {
          v72 = v65;
          while ( v71 + 2147483646LL - (unsigned int)v61 )
          {
            v73 = *(_WORD *)((char *)v72 + v55 - v65);
            if ( !v73 )
              break;
            *v72++ = v73;
            if ( !--v71 )
            {
              LOWORD(v69) = 0;
              *(v72 - 1) = 0;
              goto LABEL_74;
            }
          }
          if ( !v71 )
            --v72;
          LOWORD(v69) = 0;
          *v72 = 0;
        }
LABEL_74:
        v74 = (unsigned int)(v61 - v70);
        v55 += 2 * (unsigned int)(v70 + 1);
        v75 = (unsigned int)v74;
        v76 = &v65[2 * v70];
        if ( (unsigned __int64)(v74 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v74 )
            *(_WORD *)v76 = v69;
        }
        else
        {
          v77 = &v65[2 * v70];
          while ( 2147483646LL - (unsigned int)v74 + v75 )
          {
            v78 = *(_WORD *)&v77[(char *)&Event - v76];
            if ( !v78 )
              break;
            *(_WORD *)v77 = v78;
            v77 += 2;
            if ( !--v75 )
            {
              *((_WORD *)v77 - 1) = 0;
              goto LABEL_85;
            }
          }
          if ( !v75 )
            v77 -= 2;
          *(_WORD *)v77 = 0;
        }
LABEL_85:
        v61 = (unsigned int)(v74 - v66);
        v65 = &v76[2 * v66];
        if ( !*(_WORD *)v55 )
          goto LABEL_90;
      }
      WPP_RECORDER_SF_ddd(
        (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
        v68,
        v69,
        0xCu,
        (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids,
        v61,
        v67,
        v66);
      ExFreePoolWithTag(appended, 0x43627355u);
    }
    else
    {
      LOBYTE(v63) = 2;
      WPP_RECORDER_SF_(
        WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
        v63,
        8,
        11,
        (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids);
    }
    appended = 0LL;
    goto LABEL_90;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v11 = (wchar_t *)MemDup(L"0000", 0xAuLL);
      if ( v11 )
      {
        v12 = 0;
        if ( *(_BYTE *)(a1 + 303) )
          v12 = 49152;
        RtlStringCchPrintfW(v11, 5uLL, L"%04x", (unsigned int)(*(_DWORD *)(a1 + 8) + v12));
        a2->IoStatus.Information = (unsigned __int64)v11;
      }
      else
      {
        a2->IoStatus.Information = 0LL;
        return (unsigned __int32)-1073741670;
      }
    }
    else
    {
      return (unsigned __int32)a2->IoStatus.Status;
    }
    return Status;
  }
  if ( *(_QWORD *)(v2 + 48) && (*(_DWORD *)(v2 + 80) & 1) == 0 )
  {
    v13 = IsMSOSCompatibleIDFlagSet(a1);
    if ( v13 )
    {
      v15 = (void *)PrependMSOSCompatibleIDs(a1);
    }
    else
    {
      v18 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v2 + 40) + 2LL, 0x43627355u);
      v15 = v18;
      if ( !v18 )
      {
LABEL_21:
        a2->IoStatus.Information = 0LL;
        Status = -1073741670;
        v20 = "custom & MSOS compatibleID";
        if ( !v13 )
          v20 = "custom compatibleID";
        WPP_RECORDER_SF_sd(*(_QWORD *)(a1 + 392), v14, v16, v17, InterfaceClass, v20);
        return Status;
      }
      memset(v18, 0, *(unsigned __int16 *)(v2 + 40) + 2LL);
      memmove(v15, *(const void **)(v2 + 48), *(unsigned __int16 *)(v2 + 40));
    }
    if ( v15 )
    {
      a2->IoStatus.Information = (unsigned __int64)v15;
      v19 = "custom & MSOS comaptibleID";
      if ( !v13 )
        v19 = "custom compatibleID";
      WPP_RECORDER_SF_sq(*(_QWORD *)(a1 + 392), (__int64)v19, v16, v17, InterfaceClass, v19);
      return Status;
    }
    goto LABEL_21;
  }
  v21 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v2 + 8);
  if ( v21 )
  {
    v22 = *(_BYTE *)(a1 + 304);
    if ( v22 )
      v21 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
              v21,
              v21->bInterfaceNumber,
              v22,
              -1,
              -1,
              -1);
    bInterfaceClass = v21->bInterfaceClass;
    bInterfaceSubClass = v21->bInterfaceSubClass;
    bInterfaceProtocol = v21->bInterfaceProtocol;
    v26 = *(_BYTE **)(v2 + 16);
    if ( v26 )
    {
      bInterfaceClass = v26[4];
      bInterfaceSubClass = v26[5];
      bInterfaceProtocol = v26[6];
    }
    v27 = *(_QWORD *)(a1 + 232);
    v28 = 0LL;
    P = 0LL;
    v29 = 0LL;
    *(_QWORD *)&Event.Header.Lock = 0LL;
    v30 = *(_QWORD *)(v27 + 1120);
    if ( *(_QWORD *)(v27 + 1128) )
    {
      GetFunctionMsOs20CompatibleIDs(a1, &P, &Event);
      v28 = P;
      v29 = *(_QWORD *)&Event.Header.Lock;
    }
    else if ( v30 )
    {
      v31 = 0;
      if ( *(_BYTE *)(v30 + 8) )
      {
        while ( *(unsigned __int8 *)(v30 + 24LL * v31 + 16) != *(_DWORD *)(a1 + 8) )
        {
          if ( ++v31 >= *(unsigned __int8 *)(v30 + 8) )
            goto LABEL_38;
        }
        v28 = (PVOID)(v30 + 18 + 24LL * v31);
        v29 = v30 + 26 + 24LL * v31;
      }
    }
LABEL_38:
    v32 = NibbleW[bInterfaceClass & 0xF];
    v33 = NibbleW[(unsigned __int64)bInterfaceClass >> 4];
    v34 = NibbleW[bInterfaceSubClass & 0xF];
    v35 = NibbleW[(unsigned __int64)bInterfaceSubClass >> 4];
    v36 = bInterfaceProtocol & 0xF;
    v37 = NibbleW[(unsigned __int64)bInterfaceProtocol >> 4];
    v125 = NibbleW[v36];
    v38 = (_WORD *)BuildMSOSCompatibleIDs(v28, v29, 144LL, &P);
    if ( v38 )
    {
      v39 = v125;
      v40 = (unsigned __int64)(unsigned int)P >> 1;
      v41 = (unsigned __int64)(unsigned int)((_DWORD)P + 144) >> 1;
      *(_OWORD *)&v38[v40] = xmmword_1C001A0B0;
      *(_OWORD *)&v38[v40 + 8] = xmmword_1C001A0C0;
      *(_OWORD *)&v38[v40 + 16] = xmmword_1C001A0D0;
      *(_OWORD *)&v38[v40 + 24] = xmmword_1C001A0E0;
      *(_OWORD *)&v38[v40 + 32] = xmmword_1C001A0F0;
      *(_OWORD *)&v38[v40 + 40] = xmmword_1C001A100;
      *(_OWORD *)&v38[v40 + 48] = xmmword_1C001A110;
      *(_OWORD *)&v38[v40 + 56] = xmmword_1C001A120;
      *(_OWORD *)&v38[v40 + 64] = xmmword_1C001A130;
      v38[v40 + 55] = v35;
      v38[v40 + 22] = v35;
      v38[v40 + 68] = v33;
      v38[v40 + 43] = v33;
      v38[v40 + 10] = v33;
      v38[v40 + 69] = v32;
      v38[v40 + 44] = v32;
      v38[v40 + 11] = v32;
      v38[v40 + 56] = v34;
      v38[v40 + 23] = v34;
      v38[v40 + 30] = v37;
      v38[v40 + 31] = v39;
      v38[v41] = 0;
    }
    v42 = (__int64)v38;
    if ( *(_QWORD *)(v2 + 48) && v38 )
    {
      v42 = AppendPdoIds(v38);
      ExFreePoolWithTag(v38, 0x43627355u);
    }
    Status = -1073741670;
    if ( v42 )
      Status = 0;
    v126->IoStatus.Information = v42;
  }
  else
  {
    Status = -1073741670;
    a2->IoStatus.Information = 0LL;
  }
  return Status;
}
