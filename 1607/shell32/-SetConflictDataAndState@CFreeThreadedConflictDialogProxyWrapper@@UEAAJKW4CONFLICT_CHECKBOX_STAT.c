/*
 * XREFs of ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x1804722D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x18046E8F4 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 *     ??$InvokeAsync@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@QEAAJAEBV_lambda_f1683427075adefef509ffef4b7d33cc_@@PEAX@Z @ 0x18046ECAC (--$InvokeAsync@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     _lambda_f1683427075adefef509ffef4b7d33cc_::_lambda_f1683427075adefef509ffef4b7d33cc_ @ 0x18046EE78 (_lambda_f1683427075adefef509ffef4b7d33cc_--_lambda_f1683427075adefef509ffef4b7d33cc_.c)
 *     _lambda_f1683427075adefef509ffef4b7d33cc_::__lambda_f1683427075adefef509ffef4b7d33cc_ @ 0x18046F1B8 (_lambda_f1683427075adefef509ffef4b7d33cc_--__lambda_f1683427075adefef509ffef4b7d33cc_.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictDataAndState(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        IUnknown *a5,
        IUnknown *a6,
        __int64 a7)
{
  IUnknown *v7; // r15
  IUnknown *v9; // r12
  __int64 v11; // rbx
  CDefView *v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int v19; // edi
  _DWORD v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v22[5]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[112]; // [rsp+A0h] [rbp-60h] BYREF
  int v24; // [rsp+110h] [rbp+10h] BYREF
  __int64 v25; // [rsp+118h] [rbp+18h] BYREF
  __int64 v26; // [rsp+120h] [rbp+20h] BYREF
  int v27; // [rsp+190h] [rbp+90h] BYREF
  int v28; // [rsp+198h] [rbp+98h] BYREF

  v28 = a4;
  v27 = a3;
  v7 = a5;
  v9 = a6;
  v11 = a7;
  v24 = a2;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, a2);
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
  CreateMarshaledInterface<IShellItem>(&v25, v9);
  if ( v26 && v25 )
  {
    v21[0] = *(_DWORD *)(a1 + 40);
    lambda_f1683427075adefef509ffef4b7d33cc_::_lambda_f1683427075adefef509ffef4b7d33cc_(
      (__int64)v23,
      v21,
      &v24,
      v22,
      &v27,
      &v28,
      &v26,
      &v25);
    v19 = CSafeElementProxy::InvokeAsync<_lambda_f1683427075adefef509ffef4b7d33cc_>(
            *(RTL_SRWLOCK **)(a1 + 32),
            (__int64)v23);
    if ( v19 >= 0 )
    {
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_QWORD *)(v11 + 56) = 0LL;
      *(_QWORD *)(v11 + 64) = 0LL;
    }
    lambda_f1683427075adefef509ffef4b7d33cc_::__lambda_f1683427075adefef509ffef4b7d33cc_((__int64)v23);
  }
  else
  {
    v19 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  if ( v19 < 0 )
  {
    v14 = WPP_GLOBAL_Control;
LABEL_16:
    if ( v14 != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 2) != 0 )
      WPP_SF_d(*((_QWORD *)v14 + 2), 0x43u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, a2);
  }
  return (unsigned int)v19;
}
