/*
 * XREFs of ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x180474A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x180470FF8 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 *     ??$InvokeAsync@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@PEAX@Z @ 0x1804713C0 (--$InvokeAsync@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     sub_180471650 @ 0x180471650 (sub_180471650.c)
 *     sub_180471974 @ 0x180471974 (sub_180471974.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictDataAndState(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r15
  __int64 v9; // r12
  __int64 v11; // rbx
  __int64 v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int v19; // edi
  _DWORD v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v22[5]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[112]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+110h] [rbp+10h] BYREF
  int v25; // [rsp+118h] [rbp+18h] BYREF
  __int64 v26; // [rsp+120h] [rbp+20h] BYREF
  int v27; // [rsp+190h] [rbp+90h] BYREF
  int v28; // [rsp+198h] [rbp+98h] BYREF

  v28 = a4;
  v27 = a3;
  v7 = a5;
  v9 = a6;
  v11 = a7;
  v25 = a2;
  v14 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x41u,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      a2);
    v14 = WPP_GLOBAL_Control;
  }
  if ( !v11 || (unsigned int)(a3 - 1) > 1 || (unsigned int)(a4 - 1) > 1 )
  {
    v19 = -2147024809;
    goto LABEL_16;
  }
  v15 = *(_OWORD *)(v11 + 16);
  v22[0] = *(_OWORD *)v11;
  v16 = *(_OWORD *)(v11 + 32);
  v22[1] = v15;
  v17 = *(_OWORD *)(v11 + 48);
  v22[2] = v16;
  v18 = *(_OWORD *)(v11 + 64);
  v22[3] = v17;
  v22[4] = v18;
  CreateMarshaledInterface<IShellItem>(&v26, v7);
  CreateMarshaledInterface<IShellItem>(&v24, v9);
  if ( v26 && v24 )
  {
    v21[0] = *(_DWORD *)(a1 + 40);
    sub_180471650((__int64)v23, v21, &v25, v22, &v27, &v28, &v26, &v24);
    v19 = CSafeElementProxy::InvokeAsync<_lambda_8a0e4924eeb726446fc7b1b929002d6d_>(
            *(RTL_SRWLOCK **)(a1 + 32),
            (__int64)v23);
    if ( v19 >= 0 )
    {
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_QWORD *)(v11 + 56) = 0LL;
      *(_QWORD *)(v11 + 64) = 0LL;
    }
    sub_180471974((__int64)v23);
  }
  else
  {
    v19 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v26);
  if ( v19 < 0 )
  {
    v14 = WPP_GLOBAL_Control;
LABEL_16:
    if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 2) != 0 )
      WPP_SF_d(*(_QWORD *)(v14 + 16), 0x43u, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids, a2);
  }
  return (unsigned int)v19;
}
