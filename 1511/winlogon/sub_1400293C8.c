/*
 * XREFs of sub_1400293C8 @ 0x1400293C8
 * Callers:
 *     WinMainCRTStartup @ 0x1400293B0 (WinMainCRTStartup.c)
 * Callees:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 *     _XcptFilter_0 @ 0x140029A6E (_XcptFilter_0.c)
 *     _amsg_exit_0 @ 0x140029B24 (_amsg_exit_0.c)
 *     _IsNonwritableInCurrentImage @ 0x140029B80 (_IsNonwritableInCurrentImage.c)
 *     _initterm_0 @ 0x140029CFA (_initterm_0.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

int sub_1400293C8()
{
  PVOID StackBase; // rbx
  int v1; // esi
  signed __int64 v2; // rax
  int v3; // eax
  __int64 (**i)(void); // rbx
  __int64 (*v5)(void); // rdi
  int result; // eax
  void (__fastcall *v7)(_QWORD, __int64); // rbx
  char *v8; // rbx
  BOOL v9; // edi
  int wShowWindow; // r9d
  _STARTUPINFOW v11; // [rsp+40h] [rbp-78h] BYREF

  GetStartupInfoW(&v11);
  StackBase = NtCurrentTeb()->NtTib.StackBase;
  v1 = 0;
  while ( 1 )
  {
    v2 = _InterlockedCompareExchange64(&_native_startup_lock, (signed __int64)StackBase, 0LL);
    if ( !v2 )
      break;
    if ( (PVOID)v2 == StackBase )
    {
      v1 = 1;
      break;
    }
    Sleep(0x3E8u);
  }
  if ( _native_startup_state == 1 )
  {
    amsg_exit_0(31LL);
LABEL_18:
    if ( _native_startup_state == 1 )
    {
      initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _native_startup_state = 2;
    }
    if ( !v1 )
      _InterlockedExchange64(&_native_startup_lock, 0LL);
    if ( _dyn_tls_init_callback && (unsigned int)IsNonwritableInCurrentImage(&_dyn_tls_init_callback) )
    {
      v7 = (void (__fastcall *)(_QWORD, __int64))_dyn_tls_init_callback;
      _guard_check_icall_fptr();
      v7(0LL, 2LL);
    }
    v8 = _acmdln;
    v9 = 0;
    while ( (unsigned __int8)*v8 > 0x20u || *v8 && v9 )
    {
      if ( *v8 == 34 )
        v9 = !v9;
      if ( _ismbblead((unsigned __int8)*v8) )
        ++v8;
      ++v8;
    }
    while ( (unsigned __int8)(*v8 - 1) <= 0x1Fu )
      ++v8;
    wShowWindow = 10;
    if ( (v11.dwFlags & 1) != 0 )
      wShowWindow = v11.wShowWindow;
    result = WinMain((HINSTANCE)&_ImageBase, 0LL, v8, wShowWindow);
    dword_140078D60 = result;
    if ( !dword_140078D80 )
      exit(result);
    if ( !dword_140078D64 )
    {
      _cexit();
      return dword_140078D60;
    }
    return result;
  }
  v3 = _native_startup_state;
  if ( _native_startup_state )
  {
    dword_140078D64 = 1;
    goto LABEL_18;
  }
  _native_startup_state = 1;
  for ( i = (__int64 (**)(void))&_xi_a; i < &_xi_z; ++i )
  {
    if ( v3 )
      return 255;
    v5 = *i;
    if ( *i )
    {
      _guard_check_icall_fptr();
      v3 = v5();
    }
  }
  if ( !v3 )
    goto LABEL_18;
  return 255;
}
