/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802C0A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x1802C0968 (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 */

LaunchExecuteCommandBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        LaunchExecuteCommandBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 41) = -1073741823;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
