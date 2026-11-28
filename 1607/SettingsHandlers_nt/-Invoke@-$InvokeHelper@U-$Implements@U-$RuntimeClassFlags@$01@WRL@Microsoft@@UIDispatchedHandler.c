/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchedHandler@Core@UI@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@V_lambda_62c6597b50458a649dd78077941212b2_@@$0A@@Details@WRL@Microsoft@@UEAAJXZ @ 0x1801E1C50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?LaunchAccountsControlDialog@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801E2628 (-LaunchAccountsControlDialog@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Core::IDispatchedHandler,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,_lambda_62c6597b50458a649dd78077941212b2_,0>::Invoke(
        __int64 a1)
{
  SystemSettings::DataModel::CPilotStateManagerSingleton *v2; // rcx

  SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance((_RTL_CRITICAL_SECTION *)a1);
  SystemSettings::DataModel::CPilotStateManagerSingleton::LaunchAccountsControlDialog(v2, *(HWND *)(a1 + 48));
  return 0LL;
}
