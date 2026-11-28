/*
 * XREFs of ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18053BB40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801508B0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ @ 0x18018AF24 (-Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ.c)
 *     wcscmp_0 @ 0x1801D8F26 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z @ 0x18053CE50 (-TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z.c)
 */

__int64 __fastcall TabletModeToast::Activate(
        TabletModeToast *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const wchar_t **a4,
        unsigned int a5)
{
  int *v7; // rsi
  int v8; // ebx
  signed int v9; // eax
  bool v10; // bl
  wil::TraceLoggingProvider *v11; // rax
  TabletModeControllerTelemetry *v12; // rcx
  HRESULT v13; // eax
  unsigned __int32 v14; // ebx
  __int64 v15; // rdx
  LPVOID v16; // rbx
  int v17; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v21; // [rsp+80h] [rbp+30h] BYREF

  if ( !*a3 )
    return 0LL;
  v7 = (int *)((char *)this + 48);
  if ( swscanf_s(a3, L"%u %u %u", &v21, (char *)this + 48, &v17) != 3 )
    return 2147500037LL;
  v8 = 1;
  if ( a5 == 1 && a4 && !wcscmp_0(*a4, L"setting") )
  {
    if ( !wcscmp_0(a4[1], L"neverPrompt") )
      v8 = v21 != 0 ? 2 : 0;
    v9 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           L"ConvertibleSlateModePromptPreference",
           v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7B,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v9);
  }
  v10 = v21 != 0;
  v11 = TabletModeControllerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v11) )
  {
    TabletModeControllerTelemetry::Instance();
    TabletModeControllerTelemetry::TMCPromptActivated_(v12, *v7, v10);
  }
  if ( !v21 )
    return 0LL;
  v19[0] = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v13 = CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &ppv);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 141LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_22;
  }
  v16 = ppv;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v19);
  v13 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v16 + 24LL))(
          v16,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          v19);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 142LL;
    goto LABEL_21;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19[0] + 32LL))(
          v19[0],
          (unsigned int)*v7,
          (unsigned int)v17);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 143LL;
    goto LABEL_21;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v19);
  return v14;
}
