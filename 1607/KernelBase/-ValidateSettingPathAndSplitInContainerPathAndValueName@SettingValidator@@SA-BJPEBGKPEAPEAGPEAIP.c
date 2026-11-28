/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180012BA4
 * Callers:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800119D8 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x180011C04 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180011D94 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18001206C (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800155A0 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800B7FEC (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x180012E0C (-ValidateContainerPathAndGetDepth@SettingValidator@@SA-BJKPEBGPEAK@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180012F0C (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013040 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     RtlStringCchCopyNW @ 0x1800B828C (RtlStringCchCopyNW.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  void *v8; // rsi
  unsigned int v9; // r15d
  __int64 result; // rax
  unsigned int v11; // ebp
  unsigned int v12; // r13d
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned int v15; // edi
  unsigned __int16 *Heap; // r12
  NTSTATUS v17; // eax
  ULONG v18; // ebx
  ULONG Depth; // eax
  unsigned int *v20; // rcx
  PVOID v21; // rax
  NTSTATUS v22; // eax
  unsigned int v23[22]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v24; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+10h]
  unsigned __int16 **v26; // [rsp+90h] [rbp+18h]
  unsigned int *v27; // [rsp+98h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v25 = a2;
  v24 = 0;
  v23[0] = 0;
  v8 = 0LL;
  v9 = 0;
  if ( !a1 || !a3 || !a4 || !a6 || !a7 || !a5 )
    return 87LL;
  if ( !*a1 )
    return 161LL;
  result = CommonHelper::StringCchLengthW(a1, 0x2200uLL, &v24);
  if ( (_DWORD)result )
    return result;
  v11 = 0;
  v12 = 0;
  v13 = v24;
  if ( v24 )
  {
    while ( 1 )
    {
      v14 = v13 - 1;
      if ( a1[v14] == 92 )
        break;
      --v13;
      if ( !(_DWORD)v14 )
        goto LABEL_12;
    }
    v11 = v13;
    v12 = v13 - 1;
  }
LABEL_12:
  v15 = v24 - v11;
  if ( v24 == v11 )
    return 161LL;
  if ( v15 >= 0xFF )
    return 15817LL;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v15 + 1));
  if ( !Heap )
  {
    v18 = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    return v18;
  }
  v17 = RtlStringCchCopyW(Heap, v15 + 1, &a1[v11]);
  v18 = RtlNtStatusToDosErrorNoTeb(v17);
  if ( v18 )
  {
LABEL_31:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    return v18;
  }
  if ( !v11 )
    goto LABEL_17;
  v9 = v12 + 1;
  if ( v12 == -1 )
    goto LABEL_17;
  v21 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v12 + 2));
  v8 = v21;
  if ( !v21 )
  {
    v18 = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    goto LABEL_31;
  }
  v22 = RtlStringCchCopyNW(v21, v12 + 2, a1, v9);
  if ( v22 >= 0 )
  {
LABEL_17:
    Depth = SettingValidator::ValidateContainerPathAndGetDepth(v25, (const unsigned __int16 *)v8, v23);
    goto LABEL_18;
  }
  Depth = RtlNtStatusToDosErrorNoTeb(v22);
LABEL_18:
  v18 = Depth;
  if ( Depth )
    goto LABEL_31;
  v20 = a5;
  *a6 = Heap;
  *a7 = v15;
  *v26 = (unsigned __int16 *)v8;
  *v27 = v9;
  *v20 = v23[0];
  return v18;
}
