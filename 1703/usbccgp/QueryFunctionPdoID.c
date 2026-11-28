/*
 * XREFs of QueryFunctionPdoID @ 0x1C0025760
 * Callers:
 *     DispatchPdoPnp @ 0x1C0021240 (DispatchPdoPnp.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002720 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_q @ 0x1C00044F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     WStrLen @ 0x1C0007EE0 (WStrLen.c)
 *     RtlStringCchPrintfW @ 0x1C0007F10 (RtlStringCchPrintfW.c)
 *     MemDup @ 0x1C0007F90 (MemDup.c)
 *     __security_check_cookie @ 0x1C0008DB0 (__security_check_cookie.c)
 *     AppendPdoIdsReverse @ 0x1C0008DE4 (AppendPdoIdsReverse.c)
 *     RtlUnicodeStringPrintf @ 0x1C0008EAC (RtlUnicodeStringPrintf.c)
 *     GetControllerSuffix @ 0x1C0008F5C (GetControllerSuffix.c)
 *     memmove @ 0x1C000A3C0 (memmove.c)
 *     memset @ 0x1C000A700 (memset.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C000F860 (WPP_RECORDER_SF_ddd.c)
 *     RtlStringCbLengthW @ 0x1C000FC30 (RtlStringCbLengthW.c)
 *     RtlStringCopyWorkerW_0 @ 0x1C000FCA8 (RtlStringCopyWorkerW_0.c)
 *     WPP_RECORDER_SF_sd @ 0x1C000FF50 (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x1C001008C (WPP_RECORDER_SF_sq.c)
 *     WaitForSignal @ 0x1C0021040 (WaitForSignal.c)
 *     BuildMSOSCompatibleIDs @ 0x1C0026680 (BuildMSOSCompatibleIDs.c)
 *     AppendPdoIds @ 0x1C002905C (AppendPdoIds.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C0029544 (GetFunctionMsOs20CompatibleIDs.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C0029984 (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x1C0029A2C (PrependMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned __int32 Status; // edi
  _WORD *v8; // r13
  unsigned int Length; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  wchar_t *v12; // rbx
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
  unsigned __int8 bInterfaceClass; // r12
  unsigned __int8 bInterfaceSubClass; // cl
  unsigned __int8 bInterfaceProtocol; // r13
  _BYTE *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // r9
  unsigned int v30; // edx
  __int64 v31; // r8
  char *v32; // r12
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rcx
  wchar_t *Buffer; // rbx
  char *v36; // r15
  _LIST_ENTRY *Flink; // rax
  wchar_t *v38; // rax
  __int64 v39; // rax
  char *v40; // rcx
  PVOID v41; // rax
  int v42; // edx
  void *v43; // rbx
  size_t v44; // rdx
  int v45; // r9d
  int v46; // r9d
  _DEVICE_OBJECT *v47; // rbx
  _DEVICE_OBJECT *v48; // rdi
  NTSTATUS v49; // eax
  _WORD *v50; // r13
  _WORD *v51; // rdx
  unsigned int v52; // r15d
  char *v53; // rsi
  int v54; // ebx
  int v55; // eax
  __int64 v56; // rax
  __int64 v57; // rdx
  bool v58; // zf
  __int64 v59; // rbx
  char *v60; // rax
  int v61; // edx
  char *appended; // r12
  char *v63; // rdi
  __int64 v64; // r15
  unsigned int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r11
  __int64 v69; // rdx
  _WORD *v70; // rcx
  __int16 v71; // ax
  _WORD *v72; // rax
  __int64 v73; // rbx
  __int64 v74; // rdx
  char *v75; // r10
  char *v76; // rcx
  __int16 v77; // ax
  char *v78; // rax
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
  __int64 v93; // r9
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
  _WORD *v117; // rax
  __int64 v118; // rbx
  __int64 v119; // rdx
  char *v120; // r10
  char *v121; // rcx
  __int16 v122; // ax
  char *v123; // rax
  size_t InterfaceClass; // [rsp+20h] [rbp-79h]
  unsigned __int8 v126; // [rsp+70h] [rbp-29h]
  unsigned __int8 v127; // [rsp+71h] [rbp-28h]
  wchar_t v128; // [rsp+72h] [rbp-27h]
  wchar_t v129; // [rsp+74h] [rbp-25h]
  wchar_t v130; // [rsp+76h] [rbp-23h]
  wchar_t v131; // [rsp+78h] [rbp-21h]
  wchar_t v132; // [rsp+7Ah] [rbp-1Fh]
  wchar_t v133; // [rsp+7Ch] [rbp-1Dh]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-19h] BYREF
  _IRP *v135; // [rsp+90h] [rbp-9h]
  struct _KEVENT Event; // [rsp+98h] [rbp-1h] BYREF

  v2 = *(_QWORD *)(a1 + 240);
  v3 = 0LL;
  v135 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = -1073741823;
  v8 = 0LL;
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
        v44 = (unsigned __int64)(v81 + 2) >> 1;
        if ( v44 - 1 > 0x7FFFFFFE )
        {
          if ( v44 )
          {
            *v83 = 0;
            Status = 0;
            a2->IoStatus.Information = (unsigned __int64)v83;
            v45 = 20;
            goto LABEL_66;
          }
        }
        else
        {
          RtlStringCopyWorkerW_0(v83, v44, 0LL, *(STRSAFE_PCNZWCH *)(v2 + 32), InterfaceClass);
        }
        a2->IoStatus.Information = (unsigned __int64)v83;
        Status = 0;
        v45 = 20;
LABEL_66:
        LOBYTE(v44) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v44,
          2,
          v45,
          (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
          *(_QWORD *)(a1 + 224));
        return Status;
      }
      Status = -1073741670;
      v46 = 21;
LABEL_68:
      LOBYTE(v42) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v42,
        8,
        v46,
        (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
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
LABEL_125:
      if ( (Status & 0x80000000) != 0 )
        return Status;
      Information = (_WORD *)a2->IoStatus.Information;
      *(_QWORD *)&DestinationString.Length = Information;
      if ( !Information )
        return Status;
      v88 = (unsigned int)WStrLen(Information) + 2;
      v89 = v88;
      v90 = ExAllocatePoolWithTag(PagedPool, 2 * v88, 0x43627355u);
      v91 = v90;
      if ( !v90 )
      {
        Status = -1073741670;
        goto LABEL_176;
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
        v93 = *(_QWORD *)&DestinationString.Length - (_QWORD)v91;
        v94 = 0;
        v95 = 0LL;
        while ( 2147483646 - v88 + v89 )
        {
          v96 = *(_WORD *)((char *)v92 + v93);
          if ( !v96 )
            break;
          *v92 = v96;
          ++v95;
          ++v92;
          if ( !--v89 )
            goto LABEL_135;
        }
        if ( v89 )
          goto LABEL_136;
LABEL_135:
        --v92;
        v94 = -2147483643;
        --v95;
LABEL_136:
        *v92 = 0;
        if ( (int)(v94 + 0x80000000) < 0 || v94 == -2147483643 )
          v8 = &v91[v95];
      }
      if ( v8 + 1 < &v91[v88] )
      {
        v8[1] = 0;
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
          v58 = *(_WORD *)(v103 + 2 * v102) == 0;
          v98 = (_WORD *)(v103 + 2 * v102);
        }
        while ( !v58 );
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
LABEL_170:
          v135->IoStatus.Information = (unsigned __int64)v107;
LABEL_174:
          ExFreePoolWithTag(v91, 0x43627355u);
LABEL_176:
          ExFreePoolWithTag(*(PVOID *)&DestinationString.Length, 0);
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
            do
            {
              if ( !(2147483646LL - (unsigned int)v104 + v114) )
                break;
              v116 = *(_WORD *)((char *)v115 + v97 - v108);
              if ( !v116 )
                break;
              *v115++ = v116;
              --v114;
            }
            while ( v114 );
            v117 = v115 - 1;
            if ( v114 )
              v117 = v115;
            LOWORD(v112) = 0;
            *v117 = 0;
          }
          v118 = (unsigned int)(v104 - v113);
          v97 += 2 * (unsigned int)(v113 + 1);
          v119 = (unsigned int)v118;
          v120 = &v108[2 * v113];
          if ( (unsigned __int64)(v118 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v118 )
              *(_WORD *)v120 = v112;
          }
          else
          {
            v121 = &v108[2 * v113];
            do
            {
              if ( !(2147483646LL - (unsigned int)v118 + v119) )
                break;
              v122 = *(_WORD *)&v121[(char *)&Event - v120];
              if ( !v122 )
                break;
              *(_WORD *)v121 = v122;
              v121 += 2;
              --v119;
            }
            while ( v119 );
            v123 = v121 - 2;
            if ( v119 )
              v123 = v121;
            *(_WORD *)v123 = 0;
          }
          v104 = (unsigned int)(v118 - v109);
          v108 = &v120[2 * v109];
          if ( !*(_WORD *)v97 )
            goto LABEL_170;
        }
        WPP_RECORDER_SF_ddd(
          (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
          v111,
          v112,
          0xCu,
          (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids,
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
          (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
      }
      Status = -1073741668;
      goto LABEL_174;
    }
    Status = a2->IoStatus.Status;
    goto LABEL_125;
  }
  v10 = Length - 1;
  if ( !v10 )
  {
    if ( *(_QWORD *)(v2 + 32) && (*(_DWORD *)(v2 + 80) & 1) == 0 )
    {
      v41 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v2 + 24) + 2LL, 0x43627355u);
      v43 = v41;
      if ( v41 )
      {
        memset(v41, 0, *(unsigned __int16 *)(v2 + 24) + 2LL);
        memmove(v43, *(const void **)(v2 + 32), *(unsigned __int16 *)(v2 + 24));
        a2->IoStatus.Information = (unsigned __int64)v43;
        Status = 0;
        v45 = 18;
        goto LABEL_66;
      }
      a2->IoStatus.Information = 0LL;
      Status = -1073741670;
      v46 = 19;
      goto LABEL_68;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                           + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v47 = *(_DEVICE_OBJECT **)(a1 + 224);
    v48 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v47,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Event);
    v49 = IofCallDriver(v48, a2);
    Status = v49;
    if ( v49 == 259 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
    }
    else if ( v49 < 0 )
    {
      goto LABEL_73;
    }
    Status = a2->IoStatus.Status;
LABEL_73:
    if ( (Status & 0x80000000) != 0 )
      return Status;
    v50 = (_WORD *)a2->IoStatus.Information;
    v51 = v50;
    v52 = *(_DWORD *)(a1 + 8);
    v53 = (char *)v50;
    LODWORD(Event.Header.WaitListHead.Flink) = *(_DWORD *)L"xx";
    WORD2(Event.Header.WaitListHead.Flink) = aMiXx[6];
    *(_QWORD *)&Event.Header.Lock = *(_QWORD *)L"&MI_xx";
    v54 = 0;
    if ( *v50 )
    {
      do
      {
        v55 = WStrLen(v51);
        v54 += v55 + 15;
        v56 = (unsigned int)(v55 + 1);
        v58 = *(_WORD *)(v57 + 2 * v56) == 0;
        v51 = (_WORD *)(v57 + 2 * v56);
      }
      while ( !v58 );
    }
    v59 = (unsigned int)(v54 + 1);
    v60 = (char *)ExAllocatePoolWithTag(
                    (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                    2LL * (unsigned int)v59,
                    0x43627355u);
    appended = v60;
    if ( v60 )
    {
      memset(v60, 0, 2LL * (unsigned int)v59);
      v63 = appended;
      RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 7uLL, L"&MI_%02x", v52);
      v64 = (unsigned int)WStrLen(&Event) + 1;
      if ( !*v50 )
      {
LABEL_104:
        if ( *(_QWORD *)(v2 + 32) && appended )
        {
          ExFreePoolWithTag(v50, 0);
          v50 = appended;
          appended = (char *)AppendPdoIds(appended);
        }
        ExFreePoolWithTag(v50, 0);
        if ( appended )
        {
          v135->IoStatus.Information = (unsigned __int64)appended;
          return 0;
        }
        else
        {
          v135->IoStatus.Information = 0LL;
          return (unsigned __int32)-1073741823;
        }
      }
      while ( 1 )
      {
        v65 = WStrLen(v53);
        v68 = v65;
        if ( (unsigned int)v66 + v65 > (unsigned int)v59 )
          break;
        v69 = (unsigned int)v59;
        if ( (unsigned __int64)(v59 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v59 )
            *(_WORD *)v63 = v67;
        }
        else
        {
          v70 = v63;
          do
          {
            if ( !(2147483646LL - (unsigned int)v59 + v69) )
              break;
            v71 = *(_WORD *)((char *)v70 + v53 - v63);
            if ( !v71 )
              break;
            *v70++ = v71;
            --v69;
          }
          while ( v69 );
          v72 = v70 - 1;
          if ( v69 )
            v72 = v70;
          LOWORD(v67) = 0;
          *v72 = 0;
        }
        v73 = (unsigned int)(v59 - v68);
        v53 += 2 * (unsigned int)(v68 + 1);
        v74 = (unsigned int)v73;
        v75 = &v63[2 * v68];
        if ( (unsigned __int64)(v73 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v73 )
            *(_WORD *)v75 = v67;
        }
        else
        {
          v76 = &v63[2 * v68];
          do
          {
            if ( !(2147483646LL - (unsigned int)v73 + v74) )
              break;
            v77 = *(_WORD *)&v76[(char *)&Event - v75];
            if ( !v77 )
              break;
            *(_WORD *)v76 = v77;
            v76 += 2;
            --v74;
          }
          while ( v74 );
          v78 = v76 - 2;
          if ( v74 )
            v78 = v76;
          *(_WORD *)v78 = 0;
        }
        v59 = (unsigned int)(v73 - v64);
        v63 = &v75[2 * v64];
        if ( !*(_WORD *)v53 )
          goto LABEL_104;
      }
      WPP_RECORDER_SF_ddd(
        (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
        v66,
        v67,
        0xCu,
        (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids,
        v59,
        v65,
        v64);
      ExFreePoolWithTag(appended, 0x43627355u);
    }
    else
    {
      LOBYTE(v61) = 2;
      WPP_RECORDER_SF_(
        WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
        v61,
        8,
        11,
        (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids);
    }
    appended = 0LL;
    goto LABEL_104;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v12 = (wchar_t *)MemDup(L"0000", 0xAuLL);
      if ( v12 )
      {
        RtlStringCchPrintfW(v12, 5uLL, L"%04x", *(_DWORD *)(a1 + 8) + (*(_BYTE *)(a1 + 303) != 0 ? 0xC000 : 0));
        a2->IoStatus.Information = (unsigned __int64)v12;
        return 0;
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
LABEL_19:
        Status = -1073741670;
        a2->IoStatus.Information = 0LL;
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
      Status = 0;
      v19 = "custom & MSOS comaptibleID";
      if ( !v13 )
        v19 = "custom compatibleID";
      WPP_RECORDER_SF_sq(*(_QWORD *)(a1 + 392), (__int64)v19, v16, v17, InterfaceClass, v19);
      return Status;
    }
    goto LABEL_19;
  }
  v21 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v2 + 8);
  if ( !v21 )
  {
    Status = -1073741670;
    a2->IoStatus.Information = 0LL;
    return Status;
  }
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
  v127 = bInterfaceClass;
  v126 = bInterfaceSubClass;
  if ( v26 )
  {
    bInterfaceClass = v26[4];
    bInterfaceProtocol = v26[6];
    v127 = bInterfaceClass;
    v126 = v26[5];
  }
  v27 = *(_QWORD *)(a1 + 232);
  v28 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  *(_QWORD *)&Event.Header.Lock = 0LL;
  v29 = *(_QWORD *)(v27 + 1120);
  if ( *(_QWORD *)(v27 + 1128) )
  {
    GetFunctionMsOs20CompatibleIDs(a1, &DestinationString, &Event, v29);
    v28 = *(_QWORD *)&DestinationString.Length;
    v3 = *(_QWORD *)&Event.Header.Lock;
  }
  else if ( v29 )
  {
    v30 = 0;
    if ( *(_BYTE *)(v29 + 8) )
    {
      while ( 1 )
      {
        v31 = v29 + 24LL * v30;
        if ( *(unsigned __int8 *)(v31 + 16) == *(_DWORD *)(a1 + 8) )
          break;
        if ( ++v30 >= *(unsigned __int8 *)(v29 + 8) )
          goto LABEL_36;
      }
      v28 = v31 + 18;
      v3 = v31 + 26;
    }
  }
LABEL_36:
  v129 = NibbleW[bInterfaceClass & 0xF];
  v128 = NibbleW[(unsigned __int64)bInterfaceClass >> 4];
  v130 = NibbleW[(unsigned __int64)v126 >> 4];
  v131 = NibbleW[v126 & 0xF];
  v132 = NibbleW[(unsigned __int64)bInterfaceProtocol >> 4];
  v133 = NibbleW[bInterfaceProtocol & 0xF];
  v32 = (char *)BuildMSOSCompatibleIDs(v28, v3, 144LL, &DestinationString);
  if ( v32 )
  {
    v33 = (unsigned __int64)*(unsigned int *)&DestinationString.Length >> 1;
    v34 = (unsigned __int64)(unsigned int)(*(_DWORD *)&DestinationString.Length + 144) >> 1;
    *(_OWORD *)&v32[2 * v33] = xmmword_1C001B0C0;
    *(_OWORD *)&v32[2 * v33 + 16] = xmmword_1C001B0D0;
    *(_OWORD *)&v32[2 * v33 + 32] = xmmword_1C001B0E0;
    *(_OWORD *)&v32[2 * v33 + 48] = xmmword_1C001B0F0;
    *(_OWORD *)&v32[2 * v33 + 64] = xmmword_1C001B100;
    *(_OWORD *)&v32[2 * v33 + 80] = xmmword_1C001B110;
    *(_OWORD *)&v32[2 * v33 + 96] = xmmword_1C001B120;
    *(_OWORD *)&v32[2 * v33 + 112] = xmmword_1C001B130;
    *(_OWORD *)&v32[2 * v33 + 128] = xmmword_1C001B140;
    *(_WORD *)&v32[2 * v33 + 136] = v128;
    *(_WORD *)&v32[2 * v33 + 86] = v128;
    *(_WORD *)&v32[2 * v33 + 20] = v128;
    *(_WORD *)&v32[2 * v33 + 138] = v129;
    *(_WORD *)&v32[2 * v33 + 88] = v129;
    *(_WORD *)&v32[2 * v33 + 22] = v129;
    *(_WORD *)&v32[2 * v33 + 110] = v130;
    *(_WORD *)&v32[2 * v33 + 44] = v130;
    *(_WORD *)&v32[2 * v33 + 112] = v131;
    *(_WORD *)&v32[2 * v33 + 46] = v131;
    *(_WORD *)&v32[2 * v33 + 60] = v132;
    *(_WORD *)&v32[2 * v33 + 62] = v133;
    *(_WORD *)&v32[2 * v34] = 0;
  }
  Buffer = 0LL;
  *(_QWORD *)&Event.Header.Lock = 0LL;
  v36 = v32;
  Event.Header.WaitListHead.Flink = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  Flink = (_LIST_ENTRY *)ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43627355u);
  Event.Header.WaitListHead.Flink = Flink;
  if ( Flink )
  {
    Flink->Flink = 0LL;
    Flink->Blink = 0LL;
    Flink = Event.Header.WaitListHead.Flink;
  }
  HIWORD(Event.Header.LockNV) = 16;
  if ( Flink )
  {
    if ( v127 == 1 && (bInterfaceProtocol & 0xDF) == 0 )
    {
      if ( GetControllerSuffix(&Event, a1) )
      {
        v38 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0xC0uLL, 0x43627355u);
        DestinationString.Buffer = v38;
        Buffer = v38;
        if ( v38 )
          memset(v38, 0, 0xC0uLL);
        Flink = Event.Header.WaitListHead.Flink;
        DestinationString.MaximumLength = 192;
        Status = 0;
        if ( Event.Header.WaitListHead.Flink )
        {
          if ( RtlUnicodeStringPrintf(
                 &DestinationString,
                 L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ",
                 1LL) >= 0 )
          {
            v36 = AppendPdoIdsReverse(v32, (const void **)&DestinationString);
            ExFreePoolWithTag(v32, 0x43627355u);
          }
          Flink = Event.Header.WaitListHead.Flink;
          Buffer = DestinationString.Buffer;
        }
        goto LABEL_52;
      }
      Flink = Event.Header.WaitListHead.Flink;
    }
    Status = 0;
LABEL_52:
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0x43627355u);
      Flink = Event.Header.WaitListHead.Flink;
    }
    if ( Flink )
      ExFreePoolWithTag(Flink, 0x43627355u);
    if ( *(_QWORD *)(v2 + 48) && v36 )
    {
      v39 = AppendPdoIds(v36);
      v40 = v36;
      v36 = (char *)v39;
      ExFreePoolWithTag(v40, 0x43627355u);
    }
    v135->IoStatus.Information = (unsigned __int64)v36;
    if ( !v36 )
      return (unsigned __int32)-1073741670;
  }
  return Status;
}
