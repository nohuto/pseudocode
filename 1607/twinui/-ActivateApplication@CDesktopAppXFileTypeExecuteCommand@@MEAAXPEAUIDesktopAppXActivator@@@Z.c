/*
 * XREFs of ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1802C2EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x1802C24A0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1802C24E0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802C24E0.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x1802C2518 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802C2518.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x1802C2570 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802C2570.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802C2DF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetFileItemStringFromShellItem@CDesktopAppXFileTypeExecuteCommand@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1802C3AF4 (-GetFileItemStringFromShellItem@CDesktopAppXFileTypeExecuteCommand@@IEAA-AV-$basic_string@GU-$ch.c)
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x1802C4AF0 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1802C4EA4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1802DDEF0 (-TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=22
void __fastcall CDesktopAppXFileTypeExecuteCommand::ActivateApplication(
        CDesktopAppXFileTypeExecuteCommand *this,
        struct IDesktopAppXActivator *a2)
{
  int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // edi
  bool v8; // cc
  struct IShellItemArray *v9; // rbx
  int v10; // eax
  __int64 FileItemStringFromShellItem; // rax
  __int64 v12; // rdx
  struct IShellItemArray *v13; // rbx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  struct IShellItemArray *v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  _QWORD *v23; // r8
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rdi
  PCWSTR v31; // rbx
  PCWSTR v32; // rax
  int v33; // eax
  unsigned int v34; // r14d
  struct IShellItemArray *v35; // rbx
  int v36; // eax
  wil::details::in1diag3 *v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // r8
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rax
  _QWORD *v43; // rax
  _QWORD *v44; // rdi
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v46; // rax
  int v47; // eax
  __int64 v48; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C8h] BYREF
  struct IShellItemArray *v50; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v52[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v53[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v54; // [rsp+80h] [rbp-88h]
  _QWORD v55[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v56; // [rsp+A0h] [rbp-68h]
  _QWORD v57[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v58[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v59[4]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v52[1] = -2LL;
  v50 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  if ( !LaunchExecuteCommandBase::TryCreateViewItemsArray(this, &v50) )
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v50, (__int64 *)this + 17);
  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64 *))v50->lpVtbl->GetCount)(v50, &v48);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCF,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = v48;
  if ( (_DWORD)v48 )
  {
    v6 = *((_DWORD *)this + 50);
    if ( !v6 )
      v5 = 1;
    LODWORD(v48) = v5;
    v7 = 2;
    if ( v6 == 2 )
    {
      if ( v5 > 0x64 )
        v5 = 100;
      LODWORD(v48) = v5;
    }
    v8 = v6 <= 1;
    if ( v6 == 1 )
    {
      if ( v5 > 0xF )
        v5 = 15;
      LODWORD(v48) = v5;
      v8 = 1;
    }
    if ( v8 )
    {
      v34 = 0;
      if ( v5 )
      {
        while ( 1 )
        {
          v49 = 0LL;
          v35 = v50;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v49);
          v36 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v35->lpVtbl->GetItemAt)(
                  v35,
                  v34,
                  &v49);
          v37 = retaddr;
          if ( v36 < 0 )
            break;
          CDesktopAppXFileTypeExecuteCommand::GetFileItemStringFromShellItem(retaddr, v53, v49);
          v39 = v53;
          if ( *((_BYTE *)this + 184) )
          {
            if ( v54 >= 8 )
              v39 = (_QWORD *)v53[0];
            v40 = (_QWORD *)DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(this, v58, v39, v49, 0LL);
            std::wstring::assign(v53, v40);
            v41 = v58;
          }
          else
          {
            v42 = std::operator+<unsigned short>((__int64)v57, v38, (__int64)v53);
            v43 = (_QWORD *)std::operator+<unsigned short>((__int64)v59, v42, (__int64)L"\"");
            std::wstring::assign(v53, v43);
            std::wstring::_Tidy(v59, 1, 0LL);
            v41 = v57;
          }
          std::wstring::_Tidy(v41, 1, 0LL);
          v44 = v53;
          if ( v54 >= 8 )
            v44 = (_QWORD *)v53[0];
          StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 21), 0LL);
          v46 = WindowsGetStringRawBuffer(*((HSTRING *)this + 20), 0LL);
          v47 = (*(__int64 (__fastcall **)(struct IDesktopAppXActivator *, PCWSTR, PCWSTR, _QWORD *, _QWORD))(*(_QWORD *)a2 + 24LL))(
                  a2,
                  v46,
                  StringRawBuffer,
                  v44,
                  0LL);
          if ( v47 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xFB,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
              (const char *)(unsigned int)v47);
            break;
          }
          std::wstring::_Tidy(v53, 1, 0LL);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v49);
          if ( ++v34 >= (unsigned int)v48 )
            goto LABEL_55;
        }
        wil::details::in1diag3::Throw_Hr(
          v37,
          (void *)0xEA,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v36);
      }
    }
    else if ( v6 == 2 )
    {
      v54 = 7LL;
      v53[2] = 0LL;
      LOWORD(v53[0]) = 0;
      v56 = 7LL;
      v55[2] = 0LL;
      LOWORD(v55[0]) = 0;
      v49 = 0LL;
      v9 = v50;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v49);
      v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v9->lpVtbl->GetItemAt)(v9, 0LL, &v49);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x104,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v10);
        __debugbreak();
      }
      FileItemStringFromShellItem = CDesktopAppXFileTypeExecuteCommand::GetFileItemStringFromShellItem(
                                      retaddr,
                                      v57,
                                      v49);
      std::wstring::append(v53, FileItemStringFromShellItem, 0LL, -1LL);
      std::wstring::_Tidy(v57, 1, 0LL);
      if ( (unsigned int)v48 >= 2 )
      {
        v52[0] = 0LL;
        v13 = v50;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v52);
        v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, __int64 *))v13->lpVtbl->GetItemAt)(
                v13,
                1LL,
                v52);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x10A,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            (const char *)(unsigned int)v14);
          __debugbreak();
        }
        v15 = CDesktopAppXFileTypeExecuteCommand::GetFileItemStringFromShellItem(retaddr, v58, v52[0]);
        v16 = std::operator+<unsigned short>((__int64)v59, L"\"", v15);
        v17 = std::operator+<unsigned short>((__int64)v57, v16, (__int64)L"\"");
        std::wstring::append(v55, v17, 0LL, -1LL);
        std::wstring::_Tidy(v57, 1, 0LL);
        std::wstring::_Tidy(v59, 1, 0LL);
        std::wstring::_Tidy(v58, 1, 0LL);
        if ( (unsigned int)v48 > 2 )
        {
          while ( 1 )
          {
            v51 = 0LL;
            v18 = v50;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v51);
            v19 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v18->lpVtbl->GetItemAt)(
                    v18,
                    v7,
                    &v51);
            if ( v19 < 0 )
              break;
            v20 = CDesktopAppXFileTypeExecuteCommand::GetFileItemStringFromShellItem(retaddr, v57, v51);
            v21 = std::operator+<unsigned short>((__int64)v59, L" \"", v20);
            v22 = std::operator+<unsigned short>((__int64)v58, v21, (__int64)L"\"");
            std::wstring::append(v55, v22, 0LL, -1LL);
            std::wstring::_Tidy(v58, 1, 0LL);
            std::wstring::_Tidy(v59, 1, 0LL);
            std::wstring::_Tidy(v57, 1, 0LL);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v51);
            if ( ++v7 >= (unsigned int)v48 )
              goto LABEL_28;
          }
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x110,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            (const char *)(unsigned int)v19);
        }
LABEL_28:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v52);
      }
      v23 = v53;
      if ( *((_BYTE *)this + 184) )
      {
        v24 = v55;
        if ( v56 >= 8 )
          v24 = (_QWORD *)v55[0];
        if ( v54 >= 8 )
          v23 = (_QWORD *)v53[0];
        v25 = (_QWORD *)DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(this, v58, v23, v49, v24);
        std::wstring::assign(v55, v25);
        v26 = v58;
      }
      else
      {
        v27 = std::operator+<unsigned short>((__int64)v57, v12, (__int64)v53);
        v28 = std::operator+<unsigned short>((__int64)v59, v27, (__int64)L"\" ");
        v29 = (_QWORD *)std::operator+<unsigned short>((__int64)v58, v28, (__int64)v55);
        std::wstring::assign(v55, v29);
        std::wstring::_Tidy(v58, 1, 0LL);
        std::wstring::_Tidy(v59, 1, 0LL);
        v26 = v57;
      }
      std::wstring::_Tidy(v26, 1, 0LL);
      v30 = v55;
      if ( v56 >= 8 )
        v30 = (_QWORD *)v55[0];
      v31 = WindowsGetStringRawBuffer(*((HSTRING *)this + 21), 0LL);
      v32 = WindowsGetStringRawBuffer(*((HSTRING *)this + 20), 0LL);
      v33 = (*(__int64 (__fastcall **)(struct IDesktopAppXActivator *, PCWSTR, PCWSTR, _QWORD *, _QWORD))(*(_QWORD *)a2 + 24LL))(
              a2,
              v32,
              v31,
              v30,
              0LL);
      if ( v33 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x122,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v33);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v49);
      std::wstring::_Tidy(v55, 1, 0LL);
      std::wstring::_Tidy(v53, 1, 0LL);
    }
  }
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
}
