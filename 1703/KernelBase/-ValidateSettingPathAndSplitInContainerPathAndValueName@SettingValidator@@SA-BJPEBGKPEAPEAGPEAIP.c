/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180017C30
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800170D8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800180B4 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x1800182F0 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180018478 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800185E8 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800C90DC (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x180018A20 (-ValidateContainerPathAndGetDepth@SettingValidator@@SA-BJKPEBGPEAK@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180018B1C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800C9314 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

ULONG __fastcall SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  unsigned __int16 *v8; // rbp
  unsigned int *v9; // r12
  int v10; // edi
  NTSTATUS v11; // ecx
  ULONG result; // eax
  int v13; // esi
  int v14; // r13d
  int v15; // ecx
  __int64 v16; // rdx
  unsigned int v17; // edi
  unsigned __int16 *Heap; // r15
  NTSTATUS v19; // eax
  ULONG v20; // ebx
  unsigned int v21; // esi
  ULONG Depth; // eax
  unsigned __int16 *v23; // rax
  NTSTATUS v24; // eax
  unsigned __int64 v25[11]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v26; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v27; // [rsp+88h] [rbp+10h]
  unsigned __int16 **v28; // [rsp+90h] [rbp+18h]
  unsigned int *v29; // [rsp+98h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v27 = a2;
  v26 = 0;
  v8 = 0LL;
  if ( !a1 )
    return 87;
  if ( !a3 )
    return 87;
  if ( !a4 )
    return 87;
  v9 = a5;
  if ( !a5 || !a6 || !a7 )
    return 87;
  if ( !*a1 )
    return 161;
  v10 = 0;
  v11 = RtlStringCchLengthW(a1, 0x2200uLL, v25);
  if ( v11 >= 0 )
    v10 = v25[0];
  result = RtlNtStatusToDosErrorNoTeb(v11);
  if ( !result )
  {
    v13 = 0;
    v14 = 0;
    v15 = v10;
    if ( v10 )
    {
      while ( 1 )
      {
        v16 = (unsigned int)(v15 - 1);
        if ( a1[v16] == 92 )
          break;
        --v15;
        if ( !(_DWORD)v16 )
          goto LABEL_14;
      }
      v13 = v15;
      v14 = v15 - 1;
    }
LABEL_14:
    v17 = v10 - v13;
    if ( v17 )
    {
      if ( v17 >= 0xFF )
        return 15817;
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v17 + 1));
      if ( !Heap )
      {
        v20 = 14;
        Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
        return v20;
      }
      v19 = RtlStringCchCopyW(Heap, v17 + 1, &a1[v13]);
      v20 = RtlNtStatusToDosErrorNoTeb(v19);
      if ( !v20 )
      {
        v21 = v13 != 0 ? v14 + 1 : 0;
        if ( !v21 )
          goto LABEL_19;
        v23 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v21 + 1));
        v8 = v23;
        if ( !v23 )
        {
          v20 = 14;
          Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
          goto LABEL_32;
        }
        v24 = RtlStringCchCopyNW(v23, v21 + 1, a1, v21);
        if ( v24 < 0 )
          Depth = RtlNtStatusToDosErrorNoTeb(v24);
        else
LABEL_19:
          Depth = SettingValidator::ValidateContainerPathAndGetDepth(v27, v8, &v26);
        v20 = Depth;
        if ( !Depth )
        {
          *a6 = Heap;
          *a7 = v17;
          *v28 = v8;
          *v29 = v21;
          *v9 = v26;
          return v20;
        }
      }
LABEL_32:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( v8 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v20;
    }
    return 161;
  }
  return result;
}
