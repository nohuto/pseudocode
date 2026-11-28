/*
 * XREFs of ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180475460
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     ??$InvokeAsync@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_2643378aadab82f165f295149f8d607b_@@PEAX@Z @ 0x180471130 (--$InvokeAsync@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetGlobalItemState(__int64 a1, int a2, int a3)
{
  __int64 v6; // r10
  __int64 v7; // rcx
  int v8; // ebx
  _DWORD v10[10]; // [rsp+30h] [rbp-28h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x48u,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      a2);
    v6 = WPP_GLOBAL_Control;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 3) != 0 && (unsigned int)(a3 - 1) <= 2 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    v10[0] = *(_DWORD *)(a1 + 32);
    v10[1] = a2;
    v10[2] = a3;
    v8 = CSafeElementProxy::InvokeAsync<_lambda_2643378aadab82f165f295149f8d607b_>(v7, (__int64)v10);
    if ( v8 >= 0 )
      return (unsigned int)v8;
    v6 = WPP_GLOBAL_Control;
  }
  else
  {
    v8 = -2147024809;
  }
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 2) != 0 )
    WPP_SF_dD(*(_QWORD *)(v6 + 16), 0x4Au, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids, a2);
  return (unsigned int)v8;
}
