/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002FC38
 * Callers:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002EE5C (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18002F0A0 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18002F2DC (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18002F544 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180032D08 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800B830C (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x18002FE88 (-ValidateContainerPathAndGetDepth@SettingValidator@@SA-BJKPEBGPEAK@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180030734 (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800309A0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005A018 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B85F4 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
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
  unsigned __int16 *v8; // rsi
  unsigned int v9; // r15d
  __int64 result; // rax
  unsigned int v11; // ebp
  unsigned int v12; // r13d
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned int v15; // edi
  unsigned __int16 *Heap; // r12
  ULONG v17; // ebx
  NTSTATUS v18; // eax
  unsigned __int16 *v19; // rax
  NTSTATUS v20; // eax
  ULONG Depth; // eax
  unsigned int *v22; // rcx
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
  if ( !a1 || !a3 || !a4 || !a5 || !a6 || !a7 )
    return 87LL;
  if ( !*a1 )
    return 161LL;
  result = CommonHelper::StringCchLengthW(a1, 0x2200uLL, &v24);
  if ( !(_DWORD)result )
  {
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
          goto LABEL_15;
      }
      v11 = v13;
      v12 = v13 - 1;
    }
LABEL_15:
    v15 = v24 - v11;
    if ( v24 == v11 )
      return 161LL;
    if ( v15 >= 0xFF )
      return 15817LL;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v15 + 1));
    if ( !Heap )
    {
      v17 = 14;
      Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
      return v17;
    }
    v18 = RtlStringCchCopyW(Heap, v15 + 1, &a1[v11]);
    v17 = RtlNtStatusToDosErrorNoTeb(v18);
    if ( !v17 )
    {
      if ( !v11 )
        goto LABEL_30;
      v9 = v12 + 1;
      if ( v12 == -1 )
        goto LABEL_30;
      v19 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v12 + 2));
      v8 = v19;
      if ( !v19 )
      {
        v17 = 14;
        Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
        goto LABEL_25;
      }
      v20 = RtlStringCchCopyNW(v19, v12 + 2, a1, v9);
      if ( v20 >= 0 )
LABEL_30:
        Depth = SettingValidator::ValidateContainerPathAndGetDepth(v25, v8, v23);
      else
        Depth = RtlNtStatusToDosErrorNoTeb(v20);
      v17 = Depth;
      if ( !Depth )
      {
        v22 = a5;
        *a6 = Heap;
        *a7 = v15;
        *v26 = v8;
        *v27 = v9;
        *v22 = v23[0];
        return v17;
      }
    }
LABEL_25:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    return v17;
  }
  return result;
}
