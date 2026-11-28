/*
 * XREFs of ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x18044CD8C
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1800CF030 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WrapWithTask@V_lambda_707300b828cca667e04ed4e84de4041c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_707300b828cca667e04ed4e84de4041c_@@@Z @ 0x18043F19C (--$WrapWithTask@V_lambda_707300b828cca667e04ed4e84de4041c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x180449F20 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SendLockStateChanged(NotesManager *this, HWND a2)
{
  int ProcessIdFromWindow; // eax
  HRESULT v4; // ebx
  unsigned int v5; // ebx
  __int64 *v6; // rax
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  char *v9[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned int v11; // [rsp+70h] [rbp+20h] BYREF
  __int64 v12; // [rsp+78h] [rbp+28h] BYREF

  v9[1] = (char *)-2LL;
  v11 = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(a2, &v11);
  v4 = ProcessIdFromWindow;
  if ( ProcessIdFromWindow >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v4 = QueryApplicationService(
           v11,
           &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
           &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
           &v12);
    if ( !v4 )
    {
      v8 = v12;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v5 = *((_DWORD *)this + 65);
      v6 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_707300b828cca667e04ed4e84de4041c_>(v9, &v8);
      v4 = Windows::Internal::ComTaskPool::RunTask(0, 2u, v5, 0, *v6, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    if ( v4 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6A,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5C,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ProcessIdFromWindow);
  }
  return (unsigned int)v4;
}
