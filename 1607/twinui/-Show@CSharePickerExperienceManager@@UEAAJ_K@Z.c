/*
 * XREFs of ?Show@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x180372CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004B4B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Show(CSharePickerExperienceManager *this, __int64 a2)
{
  HWND Window; // rax
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  for ( *((_QWORD *)this + 10) = a2;
        (GetWindowLongW(*((HWND *)this + 10), -20) & 0x40000) == 0;
        *((_QWORD *)this + 10) = Window )
  {
    Window = GetWindow(*((HWND *)this + 10), 4u);
    if ( !Window )
      break;
  }
  v4 = *((_QWORD *)this + 8);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)this + 9);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v4 + 48LL))(
         v4,
         *((_QWORD *)this + 10),
         (char *)this + 72);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 109LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v5 = CSingleViewShellExperience::Show((__int64)this + 216, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 110LL;
    goto LABEL_9;
  }
  return v6;
}
