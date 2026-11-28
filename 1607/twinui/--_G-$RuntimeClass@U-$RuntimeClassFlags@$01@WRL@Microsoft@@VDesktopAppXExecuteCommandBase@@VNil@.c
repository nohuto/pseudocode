/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802C2E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x1802C2D30 (--1DesktopAppXExecuteCommandBase@@UEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  *(_DWORD *)(a1 + 196) = -1073741823;
  DesktopAppXExecuteCommandBase::~DesktopAppXExecuteCommandBase((HSTRING *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
