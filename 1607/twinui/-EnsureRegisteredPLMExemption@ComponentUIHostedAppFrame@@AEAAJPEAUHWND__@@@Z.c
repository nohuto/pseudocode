/*
 * XREFs of ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x180481350
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180480ADC (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x1804820D0 (-SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(ComponentUIHostedAppFrame *this, HWND a2)
{
  LPVOID *ppv; // rbx
  const char *v4; // r9
  LPVOID v6; // rcx
  HRESULT Instance; // eax
  unsigned __int32 v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 36) )
    return 0LL;
  ppv = (LPVOID *)((char *)this + 160);
  if ( *((_QWORD *)this + 20) )
    return 0LL;
  if ( !GetWindowThreadProcessId(a2, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x19C,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v4);
  v6 = *ppv;
  if ( *ppv )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Instance = CoCreateInstance(&CLSID_OSTaskCompletion, 0LL, 1u, &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558, ppv);
  v8 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)Instance);
    return v8;
  }
  v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)*ppv + 24LL))(
         *ppv,
         dwProcessId,
         *((unsigned int *)this + 36));
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19E,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
