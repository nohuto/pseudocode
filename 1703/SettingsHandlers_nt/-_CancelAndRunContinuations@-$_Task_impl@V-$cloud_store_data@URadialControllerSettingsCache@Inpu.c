/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180219C20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800E4D94 (--4-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline_0 @ 0x18010AEF4 (Concurrency--details--_ScheduleFuncWithAutoInline_0.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  int v8; // esi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+20h] [rbp-40h]
  _QWORD v14[4]; // [rsp+38h] [rbp-28h] BYREF

  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(a1 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  v8 = 2;
  v9 = *(_DWORD *)(a1 + 16);
  if ( !a3 )
  {
    if ( v9 != 3 && *(_DWORD *)(a1 + 16) != 4 && (*(_DWORD *)(a1 + 16) != 2 || a2) )
      goto LABEL_8;
LABEL_16:
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  if ( v9 == 4 )
    goto LABEL_16;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator=((__int64 *)(a1 + 24), a5);
LABEL_8:
  if ( a2 || !*(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 16) = 4;
    v8 = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 2;
  }
  LeaveCriticalSection(lpCriticalSection);
  if ( v8 == 1 )
  {
    SetEvent(*(HANDLE *)(a1 + 8));
    if ( *(_QWORD *)(a1 + 104) )
    {
      v14[0] = off_180298620;
      v14[1] = a1;
      v14[3] = v14;
      Concurrency::details::_ScheduleFuncWithAutoInline_0((__int64)v14);
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v14,
        v10);
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v14,
        v11);
    }
  }
  return 1;
}
