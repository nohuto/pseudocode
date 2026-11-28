/*
 * XREFs of ?AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z @ 0x1800A93A0
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800AA060 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x1800AA6BC (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AddFrequentFolders(__int64 a1, unsigned int a2)
{
  int InitializedDestinationList; // eax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v12 = 0LL;
  InitializedDestinationList = GetInitializedDestinationList(0LL, &v12);
  v5 = v12;
  v6 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)InitializedDestinationList);
    goto LABEL_7;
  }
  v11 = 0LL;
  v7 = (**v12)(v12, &GUID_e014d578_d95e_4757_bffb_3bda010fe68a, &v11);
  v6 = v7;
  if ( v7 < 0 )
  {
    v10 = 57LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 184LL))(v11, a1, a2);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v6 = 0;
      goto LABEL_5;
    }
    v10 = 59LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v7);
LABEL_5:
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
LABEL_7:
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v5)[2])(v5);
  return v6;
}
