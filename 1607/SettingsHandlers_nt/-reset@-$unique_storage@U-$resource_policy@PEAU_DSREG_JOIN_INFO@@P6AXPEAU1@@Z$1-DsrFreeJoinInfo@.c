/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1?DsrFreeJoinInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x18021DB60
 * Callers:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1?DsrFreeJoinInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1802000CC (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AX.c)
 *     ?CreateInstance@CFixPinHyperlink@DataModel@SystemSettings@@SAJPEBG_N1PEAPEAV123@@Z @ 0x180203A5C (-CreateInstance@CFixPinHyperlink@DataModel@SystemSettings@@SAJPEBG_N1PEAPEAV123@@Z.c)
 *     ?InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BF78 (-InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,0,std::nullptr_t>>::reset(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DsrFreeJoinInfo(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
