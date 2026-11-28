/*
 * XREFs of ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N@Z @ 0x18005309C
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180052AF0 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180053214 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UpdateDestinationList(__int64 a1, int a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  int InitializedDestinationList; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v10; // edi
  int v11; // eax
  int v12; // esi
  __int64 v13; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-30h]
  int v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v20 = 0LL;
  InitializedDestinationList = GetInitializedDestinationList(a1, &v20);
  v9 = v20;
  v10 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x16,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)InitializedDestinationList,
      v17);
    goto LABEL_10;
  }
  v19 = 0LL;
  v11 = (**v20)(v20, &GUID_e014d578_d95e_4757_bffb_3bda010fe68a, &v19);
  v10 = v11;
  if ( v11 < 0 )
  {
    v16 = 25LL;
LABEL_21:
    v15 = (unsigned int)v11;
    goto LABEL_22;
  }
  v18 = 0;
  if ( !a2 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v19 + 176LL))(v19, a3, &v18);
    v10 = v11;
    if ( v11 >= 0 )
      goto LABEL_7;
    v16 = 31LL;
    goto LABEL_21;
  }
  v12 = a2 - 1;
  if ( !v12 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v19 + 168LL))(v19, a3, a4, &v18);
    v10 = v11;
    if ( v11 >= 0 )
      goto LABEL_7;
    v16 = 34LL;
    goto LABEL_21;
  }
  if ( v12 == 1 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v19 + 192LL))(v19, a3, &v18);
    v10 = v11;
    if ( v11 >= 0 )
    {
LABEL_7:
      *a5 |= v18 != 0;
      v10 = 0;
      goto LABEL_8;
    }
    v16 = 37LL;
    goto LABEL_21;
  }
  v10 = -2147418113;
  v16 = 41LL;
  v15 = 2147549183LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)v15,
    v17);
LABEL_8:
  v13 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_10:
  if ( v9 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v9)[2])(v9);
  return v10;
}
