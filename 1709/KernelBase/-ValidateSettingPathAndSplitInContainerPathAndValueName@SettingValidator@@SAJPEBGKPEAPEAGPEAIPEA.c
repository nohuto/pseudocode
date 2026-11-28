/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003A5C0
 * Callers:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003AC30 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18003AF54 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18003B100 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18003B344 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180061564 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800CE670 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     _lambda_6653e6f7f92ce97e457d03848f222051_::operator() @ 0x18003A810 (_lambda_6653e6f7f92ce97e457d03848f222051_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800CE904 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1800CE988 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@de.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
        const unsigned __int16 *a1,
        int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  unsigned int *v8; // r12
  unsigned __int16 **v9; // r13
  const unsigned __int16 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rsi
  const unsigned __int16 *v16; // rax
  unsigned __int64 v17; // r14
  unsigned __int16 *v18; // rbx
  unsigned __int64 v19; // rdx
  PVOID v20; // rcx
  int v21; // r10d
  __int64 v22; // r8
  char *v23; // r9
  __int16 v24; // ax
  unsigned __int64 v25; // rsi
  int v26; // eax
  unsigned int *v27; // rax
  _QWORD *v28; // rcx
  __int64 v30; // rdx
  PVOID v31; // rax
  PVOID v32; // rbx
  int v33; // eax
  unsigned int v34; // edi
  PVOID v35; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v36; // [rsp+28h] [rbp-58h] BYREF
  PVOID P; // [rsp+30h] [rbp-50h] BYREF
  PVOID Heap; // [rsp+38h] [rbp-48h]
  unsigned int *v39; // [rsp+40h] [rbp-40h] BYREF
  __int64 v40; // [rsp+48h] [rbp-38h]
  PVOID v41; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v42[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v44; // [rsp+C0h] [rbp+40h] BYREF
  int v45; // [rsp+C8h] [rbp+48h]
  unsigned __int16 **v46; // [rsp+D0h] [rbp+50h]
  unsigned int *v47; // [rsp+D8h] [rbp+58h]

  v47 = a4;
  v46 = a3;
  v45 = a2;
  v35 = 0LL;
  v40 = 0LL;
  v36 = 0;
  if ( !a1 || !a3 || !a4 || (v8 = a5) == 0LL || (v9 = a6) == 0LL || !a7 )
  {
    v34 = -2147024809;
    v30 = 123LL;
    goto LABEL_58;
  }
  if ( !*a1 )
  {
    v34 = -2147024735;
    v30 = 125LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)v34,
      (int)v35);
    return v34;
  }
  v10 = a1;
  v11 = 8704LL;
  while ( *v10 )
  {
    ++v10;
    if ( !--v11 )
      return (unsigned int)wil::details::in1diag3::Return_NtStatus(
                             retaddr,
                             (void *)0x86,
                             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                             (const char *)0xC000000DLL,
                             (int)v35);
  }
  v12 = 8704 - v11;
  v13 = 0LL;
  v14 = v12;
  v15 = 0LL;
  if ( v12 )
  {
    v16 = &a1[v12 - 1];
    while ( *v16 != 92 )
    {
      --v16;
      if ( !--v14 )
        goto LABEL_16;
    }
    v13 = v14;
    v15 = v14 - 1;
  }
LABEL_16:
  v17 = v12 - v13;
  if ( !v17 )
  {
    v34 = -2147024735;
    v30 = 151LL;
    goto LABEL_58;
  }
  if ( v17 >= 0xFF )
  {
    v34 = -2147009079;
    v30 = 153LL;
    goto LABEL_58;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v17 + 2);
  v18 = (unsigned __int16 *)Heap;
  if ( !Heap )
  {
    v34 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x8007000ELL,
      (int)v35);
    goto LABEL_55;
  }
  v19 = v17 + 1;
  v20 = Heap;
  v21 = 0;
  v22 = 2147483646 - (v17 + 1);
  v23 = (char *)a1 + 2 * v13 - (_QWORD)Heap;
  while ( v22 + v19 )
  {
    v24 = *(_WORD *)&v23[(_QWORD)v20];
    if ( !v24 )
      break;
    *(_WORD *)v20 = v24;
    v20 = (char *)v20 + 2;
    if ( !--v19 )
      goto LABEL_39;
  }
  if ( v19 )
    goto LABEL_25;
LABEL_39:
  v20 = (char *)v20 - 2;
  v21 = -2147483643;
LABEL_25:
  *(_WORD *)v20 = 0;
  if ( v21 < 0 )
  {
    v34 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x9F,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (const char *)(unsigned int)v21,
            (int)v35);
    goto LABEL_55;
  }
  if ( !v13 )
  {
    LODWORD(v25) = v40;
    goto LABEL_28;
  }
  v25 = v15 + 1;
  if ( v25 )
  {
    v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v25 + 2);
    P = v31;
    v32 = v31;
    if ( !v31 )
    {
      v34 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        (const char *)0x8007000ELL,
        (int)v35);
LABEL_46:
      if ( v32 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v18 = (unsigned __int16 *)Heap;
      goto LABEL_55;
    }
    v33 = RtlStringCchCopyNW((unsigned __int16 *)v31, v25 + 1, a1, v25);
    if ( v33 < 0 )
    {
      v34 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0xAE,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
              (const char *)(unsigned int)v33,
              (int)v35);
      goto LABEL_46;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::swap(
      &v35,
      &P);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v18 = (unsigned __int16 *)Heap;
  }
LABEL_28:
  v39 = &v36;
  v41 = v35;
  v42[0] = &v39;
  v42[1] = &v41;
  v42[2] = &v44;
  v44 = 0;
  v26 = lambda_6653e6f7f92ce97e457d03848f222051_::operator()(v42, v19, v22, v23);
  v34 = v26;
  if ( (unsigned int)(v44 + v45) > 0x20 )
  {
    v34 = -2147024735;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (int)v35);
LABEL_54:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB3,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)v34,
      (int)v35);
LABEL_55:
    if ( v18 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_31;
  }
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)(unsigned int)v26,
      (int)v35);
    goto LABEL_54;
  }
  v34 = 0;
  *v39 = v44 + v45;
  v27 = a7;
  v28 = v46;
  *v9 = v18;
  *v27 = v17;
  *v28 = v35;
  v35 = 0LL;
  *v47 = v25;
  *v8 = v36;
LABEL_31:
  if ( v35 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
  return v34;
}
