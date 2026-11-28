/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e376bf4a5c25ca9132d6c33065db3338_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x180279450
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_e376bf4a5c25ca9132d6c33065db3338_,2>::Invoke(
        __int64 a1,
        __int64 a2)
{
  HWND v4; // rcx

  v4 = **(HWND **)(a1 + 16);
  if ( v4 && EnableWindow(v4, 1) )
    **(_QWORD **)(a1 + 16) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
