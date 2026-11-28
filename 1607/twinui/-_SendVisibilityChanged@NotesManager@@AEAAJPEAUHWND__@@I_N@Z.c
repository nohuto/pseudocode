/*
 * XREFs of ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x18044D02C
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x180442800 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WrapWithTask@V_lambda_81dde85465b152cbf90905c7c3ad252c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_81dde85465b152cbf90905c7c3ad252c_@@@Z @ 0x18043F1E8 (--$WrapWithTask@V_lambda_81dde85465b152cbf90905c7c3ad252c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x180449F20 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SendVisibilityChanged(NotesManager *this, HWND a2, int a3)
{
  int ProcessIdFromWindow; // eax
  HRESULT v6; // ebx
  unsigned int v7; // ebx
  __int64 *v8; // rax
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  char *v11[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  int v13; // [rsp+50h] [rbp-10h]
  char v14; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  unsigned int v16; // [rsp+88h] [rbp+28h] BYREF

  v11[1] = (char *)-2LL;
  v16 = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(a2, &v16);
  v6 = ProcessIdFromWindow;
  if ( ProcessIdFromWindow >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v6 = QueryApplicationService(
           v16,
           &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
           &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
           &v10);
    if ( !v6 )
    {
      v12 = v10;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v13 = a3;
      v14 = 0;
      v7 = *((_DWORD *)this + 65);
      v8 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_81dde85465b152cbf90905c7c3ad252c_>(v11, &v12);
      v6 = Windows::Internal::ComTaskPool::RunTask(0, 2u, v7, 0, *v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    if ( v6 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE55,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE47,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ProcessIdFromWindow);
  }
  return (unsigned int)v6;
}
