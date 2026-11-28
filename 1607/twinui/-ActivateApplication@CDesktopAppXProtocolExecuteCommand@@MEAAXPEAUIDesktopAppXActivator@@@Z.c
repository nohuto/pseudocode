/*
 * XREFs of ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1802C3660
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802C2DF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1802C3E74 (-GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x1802C4AF0 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDesktopAppXProtocolExecuteCommand::ActivateApplication(
        CDesktopAppXProtocolExecuteCommand *this,
        struct IDesktopAppXActivator *a2)
{
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  _QWORD *v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v11; // rax
  int v12; // eax
  __int64 v13; // [rsp+38h] [rbp-19h] BYREF
  int v14; // [rsp+40h] [rbp-11h] BYREF
  __int64 v15; // [rsp+48h] [rbp-9h]
  _QWORD v16[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp+17h]
  _QWORD v18[4]; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v15 = -2LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 17) + 56LL))(*((_QWORD *)this + 17), &v14);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  if ( v14 )
  {
    v13 = 0LL;
    v5 = *((_QWORD *)this + 17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 0LL, &v13);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x13F,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
    DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(retaddr, v16, v13);
    if ( *((_BYTE *)this + 184) )
    {
      v7 = v16;
      if ( v17 >= 8 )
        v7 = (_QWORD *)v16[0];
      v8 = (_QWORD *)DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(this, v18, v7, v13, 0LL);
      std::wstring::assign(v16, v8);
      std::wstring::_Tidy(v18, 1, 0LL);
    }
    v9 = v16;
    if ( v17 >= 8 )
      v9 = (_QWORD *)v16[0];
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 21), 0LL);
    v11 = WindowsGetStringRawBuffer(*((HSTRING *)this + 20), 0LL);
    v12 = (*(__int64 (__fastcall **)(struct IDesktopAppXActivator *, PCWSTR, PCWSTR, _QWORD *, _QWORD))(*(_QWORD *)a2 + 24LL))(
            a2,
            v11,
            StringRawBuffer,
            v9,
            0LL);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x14C,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v12);
    std::wstring::_Tidy(v16, 1, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
}
