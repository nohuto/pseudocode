/*
 * XREFs of QueryFunctionPdoID @ 0x1C001E980
 * Callers:
 *     DispatchPdoPnp @ 0x1C001B200 (DispatchPdoPnp.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002420 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     WStrLen @ 0x1C0007770 (WStrLen.c)
 *     RtlStringCchPrintfW @ 0x1C0007790 (RtlStringCchPrintfW.c)
 *     MemDup @ 0x1C0007810 (MemDup.c)
 *     __security_check_cookie @ 0x1C00085D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0008700 (memmove.c)
 *     memset @ 0x1C0008A40 (memset.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C000E7E8 (WPP_RECORDER_SF_ddd.c)
 *     RtlStringCbLengthW @ 0x1C000EB74 (RtlStringCbLengthW.c)
 *     RtlStringCopyWorkerW_0 @ 0x1C000EBD8 (RtlStringCopyWorkerW_0.c)
 *     WPP_RECORDER_SF_sd @ 0x1C000EDAC (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x1C000EEE4 (WPP_RECORDER_SF_sq.c)
 *     WaitForSignal @ 0x1C001B000 (WaitForSignal.c)
 *     BuildMSOSCompatibleIDs @ 0x1C001F250 (BuildMSOSCompatibleIDs.c)
 *     AppendPdoIds @ 0x1C0023AE0 (AppendPdoIds.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C0023F8C (GetFunctionMsOs20CompatibleIDs.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C00243B4 (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x1C0024454 (PrependMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, _IRP *a2)
{
  __int64 v2; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _WORD *v6; // r14
  unsigned int Length; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  wchar_t *v10; // rax
  wchar_t *v11; // rbx
  int v12; // ecx
  unsigned __int32 Status; // edi
  _DEVICE_OBJECT *v14; // rbx
  _DEVICE_OBJECT *v15; // rdi
  NTSTATUS v16; // eax
  _WORD *Information; // rax
  __int64 v18; // r13
  __int64 v19; // rbx
  _WORD *v20; // rax
  _WORD *v21; // r15
  _WORD *v22; // rcx
  char *v23; // r9
  int v24; // r10d
  __int64 v25; // rdx
  __int16 v26; // ax
  char *v27; // r12
  _WORD *v28; // rdx
  unsigned int v29; // r14d
  int v30; // ebx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rdx
  bool v34; // zf
  __int64 v35; // rbx
  char *v36; // rax
  int v37; // edx
  char *v38; // r13
  char *v39; // rsi
  __int64 v40; // r14
  unsigned int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r11
  __int64 v45; // rdx
  _WORD *v46; // rcx
  __int16 v47; // ax
  __int64 v48; // rbx
  __int64 v49; // rdx
  char *v50; // r10
  char *v51; // rcx
  __int16 v52; // ax
  _DEVICE_OBJECT *v53; // rbx
  _DEVICE_OBJECT *v54; // rdi
  NTSTATUS v55; // eax
  _WORD *v56; // r12
  _WORD *v57; // rdx
  unsigned int v58; // edi
  int v59; // esi
  int v60; // eax
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rsi
  char *v64; // rax
  int v65; // edx
  char *v66; // r14
  char *v67; // rbx
  int v68; // eax
  char *v69; // rdi
  unsigned int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r11
  __int64 v74; // rdx
  _WORD *v75; // rax
  __int16 v76; // cx
  __int64 v77; // rsi
  __int64 v78; // rdx
  char *v79; // r10
  char *v80; // rcx
  __int16 v81; // ax
  PUSB_INTERFACE_DESCRIPTOR v83; // rax
  unsigned __int8 v84; // cl
  unsigned __int8 bInterfaceClass; // bl
  unsigned __int8 bInterfaceSubClass; // di
  unsigned __int8 bInterfaceProtocol; // r14
  _BYTE *v88; // rax
  __int64 v89; // rax
  size_t v90; // rdx
  PVOID v91; // r10
  __int64 v92; // r8
  __int64 v93; // rcx
  wchar_t v94; // bx
  wchar_t v95; // si
  wchar_t v96; // r12
  wchar_t v97; // r15
  wchar_t v98; // r13
  wchar_t v99; // r14
  _WORD *v100; // rdi
  unsigned __int64 v101; // rax
  unsigned __int64 v102; // rcx
  __int64 appended; // rbx
  char v104; // r14
  __int64 v105; // rdx
  void *v106; // rbx
  __int64 v107; // r8
  __int64 v108; // r9
  PVOID v109; // rax
  const char *v110; // rdx
  const char *v111; // rax
  unsigned int v112; // r9d
  int v113; // esi
  PVOID v114; // rax
  int v115; // edx
  void *v116; // rbx
  int v117; // edx
  int v118; // r9d
  int v119; // r9d
  size_t v120; // rdx
  const wchar_t *v121; // rcx
  size_t v122; // r14
  wchar_t *PoolWithTag; // rax
  wchar_t *v124; // rbx
  unsigned __int64 v125; // rax
  size_t InterfaceClass; // [rsp+20h] [rbp-60h]
  PVOID P; // [rsp+40h] [rbp-40h] BYREF
  size_t pcbLength; // [rsp+48h] [rbp-38h] BYREF
  _IRP *v129; // [rsp+50h] [rbp-30h]
  struct _KEVENT Event; // [rsp+58h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 240);
  v129 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = 0LL;
  *(_QWORD *)&Event.Header.Lock = v2;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !Length )
  {
    a2->IoStatus.Information = 0LL;
    if ( *(_QWORD *)(v2 + 32) && (*(_DWORD *)(v2 + 80) & 1) == 0 )
    {
      v120 = *(unsigned __int16 *)(v2 + 24);
      v121 = *(const wchar_t **)(v2 + 32);
      pcbLength = 0LL;
      Status = RtlStringCbLengthW(v121, v120, &pcbLength);
      if ( (Status & 0xC0000000) == 0xC0000000 )
        return Status;
      v122 = pcbLength;
      if ( !pcbLength )
        return Status;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, pcbLength + 4, 0x43627355u);
      v124 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v122 + 4);
        v125 = (v122 + 2) >> 1;
        if ( v125 - 1 > 0x7FFFFFFE )
        {
          if ( v125 )
            *v124 = 0;
        }
        else
        {
          RtlStringCopyWorkerW_0(v124, (v122 + 2) >> 1, 0LL, *(STRSAFE_PCNZWCH *)(v2 + 32), InterfaceClass);
        }
        a2->IoStatus.Information = (unsigned __int64)v124;
        Status = 0;
        v118 = 20;
        goto LABEL_129;
      }
      Status = -1073741670;
      v119 = 21;
LABEL_132:
      LOBYTE(v115) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v115,
        8,
        v119,
        (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
        -1073741670);
      return Status;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                           + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v14 = *(_DEVICE_OBJECT **)(a1 + 224);
    v15 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
      v14,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Event);
    v16 = IofCallDriver(v15, a2);
    Status = v16;
    if ( v16 == 259 )
    {
      WaitForSignal(
        &Event,
        "event (waiting for sent irp to complete)",
        (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink);
    }
    else if ( v16 < 0 )
    {
LABEL_13:
      if ( (Status & 0x80000000) != 0 )
        return Status;
      Information = (_WORD *)a2->IoStatus.Information;
      P = Information;
      if ( !Information )
        return Status;
      v18 = (unsigned int)WStrLen(Information) + 2;
      v19 = v18;
      v20 = ExAllocatePoolWithTag(PagedPool, 2 * v18, 0x43627355u);
      v21 = v20;
      if ( !v20 )
      {
        Status = -1073741670;
        goto LABEL_83;
      }
      memset(v20, 0, 2 * v18);
      if ( (unsigned __int64)(v18 - 1) > 0x7FFFFFFE )
      {
        if ( (_DWORD)v18 )
          *v21 = 0;
      }
      else
      {
        v22 = v21;
        v23 = (char *)((_BYTE *)P - (_BYTE *)v21);
        v24 = 0;
        v25 = 0LL;
        while ( v19 + 2147483646 - v18 )
        {
          v26 = *(_WORD *)&v23[(_QWORD)v22];
          if ( !v26 )
            break;
          *v22 = v26;
          ++v25;
          ++v22;
          if ( !--v19 )
            goto LABEL_155;
        }
        if ( v19 )
          goto LABEL_23;
LABEL_155:
        --v22;
        v24 = -2147483643;
        --v25;
LABEL_23:
        *v22 = 0;
        if ( (int)(v24 + 0x80000000) < 0 || v24 == -2147483643 )
          v6 = &v21[v25];
      }
      if ( v6 + 1 >= &v21[v18] )
      {
        v21[(unsigned int)(v18 - 1)] = 0;
        v21[(unsigned int)(v18 - 2)] = 0;
      }
      else
      {
        v6[1] = 0;
      }
      v27 = (char *)v21;
      v28 = v21;
      v29 = *(_DWORD *)(a1 + 8);
      v30 = 0;
      LODWORD(Event.Header.WaitListHead.Flink) = *(_DWORD *)L"xx";
      WORD2(Event.Header.WaitListHead.Flink) = aMiXx[6];
      *(_QWORD *)&Event.Header.Lock = *(_QWORD *)L"&MI_xx";
      if ( *v21 )
      {
        do
        {
          v31 = WStrLen(v28);
          v30 += v31 + 15;
          v32 = (unsigned int)(v31 + 1);
          v34 = *(_WORD *)(v33 + 2 * v32) == 0;
          v28 = (_WORD *)(v33 + 2 * v32);
        }
        while ( !v34 );
      }
      v35 = (unsigned int)(v30 + 1);
      v36 = (char *)ExAllocatePoolWithTag(
                      SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                      2LL * (unsigned int)v35,
                      0x43627355u);
      v38 = v36;
      if ( v36 )
      {
        memset(v36, 0, 2LL * (unsigned int)v35);
        v39 = v38;
        RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 7uLL, L"&MI_%02x", v29);
        v40 = (unsigned int)WStrLen(&Event) + 1;
        if ( !*v21 )
        {
LABEL_81:
          v129->IoStatus.Information = (unsigned __int64)v38;
LABEL_82:
          ExFreePoolWithTag(v21, 0x43627355u);
LABEL_83:
          ExFreePoolWithTag(P, 0);
          return Status;
        }
        while ( 1 )
        {
          v41 = WStrLen(v27);
          v44 = v41;
          if ( (unsigned int)v42 + v41 > (unsigned int)v35 )
            break;
          v45 = (unsigned int)v35;
          if ( (unsigned __int64)(v35 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v35 )
              *(_WORD *)v39 = 0;
          }
          else
          {
            v46 = v39;
            while ( v45 + 2147483646LL - (unsigned int)v35 )
            {
              v47 = *(_WORD *)((char *)v46 + v27 - v39);
              if ( !v47 )
                break;
              *v46++ = v47;
              if ( !--v45 )
                goto LABEL_159;
            }
            if ( v45 )
              goto LABEL_39;
LABEL_159:
            --v46;
LABEL_39:
            *v46 = 0;
          }
          v48 = (unsigned int)(v35 - v44);
          v27 += 2 * (unsigned int)(v44 + 1);
          v49 = (unsigned int)v48;
          v50 = &v39[2 * v44];
          if ( (unsigned __int64)(v48 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v48 )
              *(_WORD *)v50 = 0;
          }
          else
          {
            v51 = &v39[2 * v44];
            while ( v49 + 2147483646LL - (unsigned int)v48 )
            {
              v52 = *(_WORD *)&v51[(char *)&Event - v50];
              if ( !v52 )
                break;
              *(_WORD *)v51 = v52;
              v51 += 2;
              if ( !--v49 )
                goto LABEL_162;
            }
            if ( v49 )
              goto LABEL_79;
LABEL_162:
            v51 -= 2;
LABEL_79:
            *(_WORD *)v51 = 0;
          }
          v35 = (unsigned int)(v48 - v40);
          v39 = &v50[2 * v40];
          if ( !*(_WORD *)v27 )
            goto LABEL_81;
        }
        WPP_RECORDER_SF_ddd(
          (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
          v42,
          v43,
          0xCu,
          (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
          v35,
          v41,
          v40);
        ExFreePoolWithTag(v38, 0x43627355u);
      }
      else
      {
        LOBYTE(v37) = 2;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
          v37,
          8,
          11,
          (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
      }
      Status = -1073741668;
      goto LABEL_82;
    }
    Status = a2->IoStatus.Status;
    goto LABEL_13;
  }
  v8 = Length - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        return (unsigned __int32)a2->IoStatus.Status;
      v10 = (wchar_t *)MemDup(L"0000", 0xAuLL);
      v11 = v10;
      v12 = 0;
      if ( v10 )
      {
        if ( *(_BYTE *)(a1 + 303) )
          v12 = 49152;
        RtlStringCchPrintfW(v10, 5uLL, L"%04x", (unsigned int)(v12 + *(_DWORD *)(a1 + 8)));
        a2->IoStatus.Information = (unsigned __int64)v11;
        return 0;
      }
      a2->IoStatus.Information = 0LL;
      return (unsigned __int32)-1073741670;
    }
    if ( !*(_QWORD *)(v2 + 48) || (*(_DWORD *)(v2 + 80) & 1) != 0 )
    {
      v83 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v2 + 8);
      if ( !v83 )
      {
        Status = -1073741670;
        a2->IoStatus.Information = 0LL;
        return Status;
      }
      v84 = *(_BYTE *)(a1 + 304);
      if ( v84 )
        v83 = USBD_ParseConfigurationDescriptorEx(
                *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
                v83,
                v83->bInterfaceNumber,
                v84,
                -1,
                -1,
                -1);
      bInterfaceClass = v83->bInterfaceClass;
      bInterfaceSubClass = v83->bInterfaceSubClass;
      bInterfaceProtocol = v83->bInterfaceProtocol;
      v88 = *(_BYTE **)(v2 + 16);
      if ( v88 )
      {
        bInterfaceClass = v88[4];
        bInterfaceSubClass = v88[5];
        bInterfaceProtocol = v88[6];
      }
      v89 = *(_QWORD *)(a1 + 232);
      v90 = 0LL;
      v91 = 0LL;
      P = 0LL;
      pcbLength = 0LL;
      v92 = *(_QWORD *)(v89 + 1120);
      if ( *(_QWORD *)(v89 + 1128) )
      {
        GetFunctionMsOs20CompatibleIDs(a1, &P, &pcbLength);
        v91 = P;
        v90 = pcbLength;
      }
      else if ( v92 )
      {
        v112 = 0;
        if ( *(_BYTE *)(v92 + 8) )
        {
          v113 = *(_DWORD *)(a1 + 8);
          while ( *(unsigned __int8 *)(v92 + 24LL * v112 + 16) != v113 )
          {
            if ( ++v112 >= *(unsigned __int8 *)(v92 + 8) )
              goto LABEL_93;
          }
          v91 = (PVOID)(v92 + 18 + 24LL * v112);
          v90 = v92 + 26 + 24LL * v112;
        }
      }
LABEL_93:
      v93 = bInterfaceClass & 0xF;
      v94 = NibbleW[(unsigned __int64)bInterfaceClass >> 4];
      v95 = NibbleW[v93];
      v96 = NibbleW[bInterfaceSubClass & 0xF];
      v97 = NibbleW[(unsigned __int64)bInterfaceSubClass >> 4];
      v98 = NibbleW[bInterfaceProtocol & 0xF];
      v99 = NibbleW[(unsigned __int64)bInterfaceProtocol >> 4];
      v100 = (_WORD *)BuildMSOSCompatibleIDs(v91, v90, 144LL, &P);
      if ( v100 )
      {
        v101 = (unsigned __int64)(unsigned int)P >> 1;
        v102 = (unsigned __int64)(unsigned int)((_DWORD)P + 144) >> 1;
        *(_OWORD *)&v100[v101] = xmmword_1C0016050;
        *(_OWORD *)&v100[v101 + 8] = xmmword_1C0016060;
        *(_OWORD *)&v100[v101 + 16] = xmmword_1C0016070;
        *(_OWORD *)&v100[v101 + 24] = xmmword_1C0016080;
        *(_OWORD *)&v100[v101 + 32] = xmmword_1C0016090;
        *(_OWORD *)&v100[v101 + 40] = xmmword_1C00160A0;
        *(_OWORD *)&v100[v101 + 48] = xmmword_1C00160B0;
        *(_OWORD *)&v100[v101 + 56] = xmmword_1C00160C0;
        *(_OWORD *)&v100[v101 + 64] = xmmword_1C00160D0;
        v100[v101 + 68] = v94;
        v100[v101 + 43] = v94;
        v100[v101 + 10] = v94;
        v100[v101 + 69] = v95;
        v100[v101 + 44] = v95;
        v100[v101 + 11] = v95;
        v100[v101 + 55] = v97;
        v100[v101 + 22] = v97;
        v100[v101 + 56] = v96;
        v100[v101 + 23] = v96;
        v100[v101 + 30] = v99;
        v100[v101 + 31] = v98;
        v100[v102] = 0;
      }
      appended = (__int64)v100;
      if ( *(_QWORD *)(*(_QWORD *)&Event.Header.Lock + 48LL) && v100 )
      {
        appended = AppendPdoIds(v100);
        ExFreePoolWithTag(v100, 0x43627355u);
      }
      v129->IoStatus.Information = appended;
      if ( appended )
        return 0;
      return (unsigned __int32)-1073741670;
    }
    v104 = IsMSOSCompatibleIDFlagSet(a1);
    if ( v104 )
    {
      v106 = (void *)PrependMSOSCompatibleIDs(a1);
    }
    else
    {
      v109 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v2 + 40) + 2LL, 0x43627355u);
      v106 = v109;
      if ( !v109 )
      {
LABEL_112:
        a2->IoStatus.Information = 0LL;
        Status = -1073741670;
        v111 = "custom & MSOS compatibleID";
        if ( !v104 )
          v111 = "custom compatibleID";
        WPP_RECORDER_SF_sd(*(_QWORD *)(a1 + 392), v105, v107, v108, InterfaceClass, v111);
        return Status;
      }
      memset(v109, 0, *(unsigned __int16 *)(v2 + 40) + 2LL);
      memmove(v106, *(const void **)(v2 + 48), *(unsigned __int16 *)(v2 + 40));
    }
    if ( v106 )
    {
      a2->IoStatus.Information = (unsigned __int64)v106;
      Status = 0;
      v110 = "custom & MSOS comaptibleID";
      if ( !v104 )
        v110 = "custom compatibleID";
      WPP_RECORDER_SF_sq(*(_QWORD *)(a1 + 392), (__int64)v110, v107, v108, InterfaceClass, v110);
      return Status;
    }
    goto LABEL_112;
  }
  if ( *(_QWORD *)(v2 + 32) && (*(_DWORD *)(v2 + 80) & 1) == 0 )
  {
    v114 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v2 + 24) + 2LL, 0x43627355u);
    v116 = v114;
    if ( v114 )
    {
      memset(v114, 0, *(unsigned __int16 *)(v2 + 24) + 2LL);
      memmove(v116, *(const void **)(v2 + 32), *(unsigned __int16 *)(v2 + 24));
      a2->IoStatus.Information = (unsigned __int64)v116;
      Status = 0;
      v118 = 18;
LABEL_129:
      LOBYTE(v117) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        v117,
        2,
        v118,
        (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
        *(_QWORD *)(a1 + 224));
      return Status;
    }
    a2->IoStatus.Information = 0LL;
    Status = -1073741670;
    v119 = 19;
    goto LABEL_132;
  }
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                         + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v53 = *(_DEVICE_OBJECT **)(a1 + 224);
  v54 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  SetCompletionRoutine(
    (int)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
    v53,
    a2,
    (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
    &Event);
  v55 = IofCallDriver(v54, a2);
  Status = v55;
  if ( v55 == 259 )
  {
    WaitForSignal(
      &Event,
      "event (waiting for sent irp to complete)",
      (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink);
  }
  else if ( v55 < 0 )
  {
    goto LABEL_50;
  }
  Status = a2->IoStatus.Status;
LABEL_50:
  if ( (Status & 0x80000000) != 0 )
    return Status;
  v56 = (_WORD *)a2->IoStatus.Information;
  v57 = v56;
  v58 = *(_DWORD *)(a1 + 8);
  LODWORD(Event.Header.WaitListHead.Flink) = *(_DWORD *)L"xx";
  WORD2(Event.Header.WaitListHead.Flink) = aMiXx[6];
  *(_QWORD *)&Event.Header.Lock = *(_QWORD *)L"&MI_xx";
  v59 = 0;
  if ( *v56 )
  {
    do
    {
      v60 = WStrLen(v57);
      v59 += v60 + 15;
      v61 = (unsigned int)(v60 + 1);
      v34 = *(_WORD *)(v62 + 2 * v61) == 0;
      v57 = (_WORD *)(v62 + 2 * v61);
    }
    while ( !v34 );
  }
  v63 = (unsigned int)(v59 + 1);
  v64 = (char *)ExAllocatePoolWithTag(
                  SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                  2LL * (unsigned int)v63,
                  0x43627355u);
  v66 = v64;
  if ( v64 )
  {
    memset(v64, 0, 2LL * (unsigned int)v63);
    v67 = v66;
    RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 7uLL, L"&MI_%02x", v58);
    v68 = WStrLen(&Event);
    v34 = *v56 == 0;
    LODWORD(P) = v68 + 1;
    if ( v34 )
      goto LABEL_74;
    v69 = (char *)v56;
    while ( 1 )
    {
      v70 = WStrLen(v69);
      v73 = v70;
      if ( (unsigned int)v72 + v70 > (unsigned int)v63 )
        break;
      v74 = (unsigned int)v63;
      if ( (unsigned __int64)(v63 - 1) > 0x7FFFFFFE )
      {
        if ( (_DWORD)v63 )
          *(_WORD *)v67 = 0;
      }
      else
      {
        v75 = v67;
        while ( v74 + 2147483646LL - (unsigned int)v63 )
        {
          v76 = *(_WORD *)((char *)v75 + v69 - v67);
          if ( !v76 )
            break;
          *v75++ = v76;
          if ( !--v74 )
            goto LABEL_134;
        }
        if ( v74 )
          goto LABEL_64;
LABEL_134:
        --v75;
LABEL_64:
        *v75 = 0;
      }
      v77 = (unsigned int)(v63 - v73);
      v69 += 2 * (unsigned int)(v73 + 1);
      v78 = (unsigned int)v77;
      v79 = &v67[2 * v73];
      if ( (unsigned __int64)(v77 - 1) > 0x7FFFFFFE )
      {
        if ( (_DWORD)v77 )
          *(_WORD *)v79 = 0;
      }
      else
      {
        v80 = &v67[2 * v73];
        while ( 2147483646LL - (unsigned int)v77 + v78 )
        {
          v81 = *(_WORD *)&v80[(char *)&Event - v79];
          if ( !v81 )
            break;
          *(_WORD *)v80 = v81;
          v80 += 2;
          if ( !--v78 )
            goto LABEL_137;
        }
        if ( v78 )
          goto LABEL_72;
LABEL_137:
        v80 -= 2;
LABEL_72:
        *(_WORD *)v80 = 0;
      }
      v63 = (unsigned int)(v77 - (_DWORD)P);
      v67 = &v79[2 * (unsigned int)P];
      if ( !*(_WORD *)v69 )
        goto LABEL_74;
    }
    WPP_RECORDER_SF_ddd(
      (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
      v71,
      v72,
      0xCu,
      (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
      v63,
      v70,
      v71);
    ExFreePoolWithTag(v66, 0x43627355u);
  }
  else
  {
    LOBYTE(v65) = 2;
    WPP_RECORDER_SF_(
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
      v65,
      8,
      11,
      (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
  }
  v66 = 0LL;
LABEL_74:
  if ( *(_QWORD *)(v2 + 32) && v66 )
  {
    ExFreePoolWithTag(v56, 0);
    v56 = v66;
    v66 = (char *)AppendPdoIds(v66);
  }
  ExFreePoolWithTag(v56, 0);
  if ( v66 )
  {
    a2->IoStatus.Information = (unsigned __int64)v66;
    return 0;
  }
  else
  {
    a2->IoStatus.Information = 0LL;
    return (unsigned __int32)-1073741823;
  }
}
