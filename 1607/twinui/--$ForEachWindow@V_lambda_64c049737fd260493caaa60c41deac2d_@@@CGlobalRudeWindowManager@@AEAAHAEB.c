/*
 * XREFs of ??$ForEachWindow@V_lambda_64c049737fd260493caaa60c41deac2d_@@@CGlobalRudeWindowManager@@AEAAHAEBV_lambda_64c049737fd260493caaa60c41deac2d_@@@Z @ 0x1804B1B2C
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::ForEachWindow<_lambda_64c049737fd260493caaa60c41deac2d_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a1 + 712);
  v3 = v5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
  v6 = v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
  LODWORD(a2) = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64))(*(_QWORD *)v3 + 56LL))(
                  v3,
                  EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_64c049737fd260493caaa60c41deac2d_>,
                  a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)a2;
}
