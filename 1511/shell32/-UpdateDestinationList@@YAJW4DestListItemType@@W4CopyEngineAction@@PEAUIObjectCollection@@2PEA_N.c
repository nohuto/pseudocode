/*
 * XREFs of ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N@Z @ 0x180023078
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180022A90 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180023220 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall UpdateDestinationList(__int64 a1, int a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  int InitializedDestinationList; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // rdi
  unsigned int v10; // esi
  int v11; // eax
  int v12; // r14d
  __int64 v13; // r14
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v19 = 0LL;
  InitializedDestinationList = GetInitializedDestinationList(a1, &v19);
  v9 = v19;
  v10 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)InitializedDestinationList,
      v17);
    goto LABEL_10;
  }
  v18 = 0LL;
  v11 = (**v19)(v19, &GUID_81b10b6f_f007_47f5_84a2_b1c2266d004b, &v18);
  v10 = v11;
  if ( v11 < 0 )
  {
    v16 = 30LL;
LABEL_21:
    v15 = (unsigned int)v11;
    goto LABEL_22;
  }
  v17 = 0;
  if ( !a2 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 176LL))(v18, a3, &v17);
    v10 = v11;
    if ( v11 >= 0 )
      goto LABEL_7;
    v16 = 36LL;
    goto LABEL_21;
  }
  v12 = a2 - 1;
  if ( !v12 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v18 + 168LL))(v18, a3, a4, &v17);
    v10 = v11;
    if ( v11 >= 0 )
      goto LABEL_7;
    v16 = 39LL;
    goto LABEL_21;
  }
  if ( v12 == 1 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 192LL))(v18, a3, &v17);
    v10 = v11;
    if ( v11 >= 0 )
    {
LABEL_7:
      *a5 |= v17 != 0;
      v10 = 0;
      goto LABEL_8;
    }
    v16 = 42LL;
    goto LABEL_21;
  }
  v10 = -2147418113;
  v16 = 46LL;
  v15 = 2147549183LL;
LABEL_22:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)v15,
    v17);
LABEL_8:
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_10:
  if ( v9 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v9)[2])(v9);
  return v10;
}
