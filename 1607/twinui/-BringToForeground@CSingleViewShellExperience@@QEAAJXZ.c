/*
 * XREFs of ?BringToForeground@CSingleViewShellExperience@@QEAAJXZ @ 0x18004BA30
 * Callers:
 *     ?ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004CDF4 (-ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4Cortan.c)
 *     ?TakeKeyboardFocus@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DE00 (-TakeKeyboardFocus@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?TakeKeyboardFocus@CStartExperienceManager@@UEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x180051CF0 (-TakeKeyboardFocus@CStartExperienceManager@@UEAAJW4FocusNavigateDirection@Experience@Shell@Inter.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSingleViewShellExperience::BringToForeground(CSingleViewShellExperience *this)
{
  __int64 v1; // rdx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 3);
  if ( !v1 )
    return 0LL;
  if ( *((_DWORD *)this + 12) != 2 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 64LL))(*((_QWORD *)this + 3));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25F,
    (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v3,
    v5);
  return v4;
}
