/*
 * XREFs of ?GetLastActivationTimestamp@CWin32ApplicationView@@UEAAJPEA_K@Z @ 0x18009D4A0
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z @ 0x180145DC8 (-RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetLastActivationTimestamp@CClassicWindowExternal@@UEAAJPEAU_FILETIME@@@Z @ 0x1800EAB70 (-GetLastActivationTimestamp@CClassicWindowExternal@@UEAAJPEAU_FILETIME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnbiasedInterruptTimeFromFileTime@@YA_KAEBU_FILETIME@@@Z @ 0x180191778 (-UnbiasedInterruptTimeFromFileTime@@YA_KAEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWin32ApplicationView::GetLastActivationTimestamp(CWin32ApplicationView *this, unsigned __int64 *a2)
{
  CClassicWindowExternal *v3; // rcx
  __int64 (__fastcall *v4)(CClassicWindowExternal *__hidden, struct _FILETIME *); // rax
  int LastActivationTimestamp; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _FILETIME v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = (CClassicWindowExternal *)*((_QWORD *)this + 21);
  v4 = *(__int64 (__fastcall **)(CClassicWindowExternal *__hidden, struct _FILETIME *))(*(_QWORD *)v3 + 40LL);
  if ( v4 == CClassicWindowExternal::GetLastActivationTimestamp )
    LastActivationTimestamp = CClassicWindowExternal::GetLastActivationTimestamp(v3, &v10);
  else
    LastActivationTimestamp = v4(v3, &v10);
  v6 = LastActivationTimestamp;
  if ( LastActivationTimestamp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x201,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)LastActivationTimestamp,
      v8);
    return v6;
  }
  else
  {
    *a2 = UnbiasedInterruptTimeFromFileTime(&v10);
    return 0LL;
  }
}
