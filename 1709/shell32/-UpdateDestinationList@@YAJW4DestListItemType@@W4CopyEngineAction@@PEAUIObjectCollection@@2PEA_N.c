/*
 * XREFs of ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N@Z @ 0x1800AA544
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800AA060 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x1800AA6BC (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  int v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v19 = 0LL;
  InitializedDestinationList = GetInitializedDestinationList(a1, &v19);
  v9 = v19;
  v10 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x17,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)InitializedDestinationList);
    goto LABEL_10;
  }
  v18 = 0LL;
  v11 = (**v19)(v19, &GUID_e014d578_d95e_4757_bffb_3bda010fe68a, &v18);
  v10 = v11;
  if ( v11 < 0 )
  {
    v16 = 26LL;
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
    v16 = 32LL;
    goto LABEL_21;
  }
  v12 = a2 - 1;
  if ( !v12 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v18 + 168LL))(v18, a3, a4, &v17);
    v10 = v11;
    if ( v11 >= 0 )
      goto LABEL_7;
    v16 = 35LL;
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
    v16 = 38LL;
    goto LABEL_21;
  }
  v10 = -2147418113;
  v16 = 42LL;
  v15 = 2147549183LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v16,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)v15);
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
