/*
 * XREFs of ?GetCorrelationId@LauncherCorrelationIdServiceProvider@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C8010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall LauncherCorrelationIdServiceProvider::GetCorrelationId(
        LauncherCorrelationIdServiceProvider *this,
        HSTRING__ **correlationId)
{
  return Microsoft::WRL::Wrappers::HString::CopyTo(
           (Microsoft::WRL::Wrappers::HString *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithCorrelationId,Microsoft::WRL::Details::Nil> >,1,0>,
           correlationId);
}
