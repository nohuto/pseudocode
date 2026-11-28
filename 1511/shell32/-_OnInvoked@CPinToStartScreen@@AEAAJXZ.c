/*
 * XREFs of ?_OnInvoked@CPinToStartScreen@@AEAAJXZ @ 0x180598D3C
 * Callers:
 *     ?InvokeCommand@CPinToStartScreen@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180597220 (-InvokeCommand@CPinToStartScreen@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     CensorAppID @ 0x1800CD804 (CensorAppID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x180485104 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?PinnedListModified_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@3@@Z @ 0x180485CF0 (-PinnedListModified_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationTy.c)
 *     ??$ApiFailed@AEAPEBGAEAJ@CLauncherTelemetry@@SAXAEAPEBGAEAJ@Z @ 0x18059637C (--$ApiFailed@AEAPEBGAEAJ@CLauncherTelemetry@@SAXAEAPEBGAEAJ@Z.c)
 *     ?_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180598920 (-_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 *     ?_StartChangeViewTask@CPinToStartScreen@@AEAAJPEBGI@Z @ 0x1805990F4 (-_StartChangeViewTask@CPinToStartScreen@@AEAAJPEBGI@Z.c)
 */

__int64 __fastcall CPinToStartScreen::_OnInvoked(CPinToStartScreen *this)
{
  int v1; // eax
  int i; // ebx
  int v3; // r15d
  unsigned int v5; // r8d
  unsigned int v6; // r14d
  __int64 v7; // rdi
  const WCHAR *v8; // rdi
  wil::TraceLoggingProvider *v9; // rax
  __int64 v10; // rcx
  wil::TraceLoggingProvider *v11; // rax
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 12);
  i = 0;
  v3 = 0;
  switch ( v1 )
  {
    case 1:
      v3 = 1;
      v5 = 0;
LABEL_5:
      i = CPinToStartScreen::_StartChangeViewTask(this, *((const unsigned __int16 **)this + 9), v5);
      break;
    case 2:
      v3 = 2;
      v5 = 1;
      goto LABEL_5;
    case 0:
      ppvOut = 0LL;
      v3 = 1;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 4),
             &IID_IShellLinkW,
             &GUID_000214f9_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
        i = STORAGE_SHCreateShellItemArrayFromDataObject(
              *((_QWORD *)this + 7),
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              &v15);
        if ( i >= 0 )
        {
          v6 = 0;
          for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v14); i >= 0; ++v6 )
          {
            if ( v6 >= v14 )
              break;
            v16 = 0LL;
            v7 = v15;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
            i = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v7 + 64LL))(v7, v6, &v16);
            if ( i >= 0 )
              i = CPinToStartScreen::_CreateAndPinItem(this, 0LL, v16);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
      }
      else
      {
        i = CPinToStartScreen::_CreateAndPinItem(this, (struct IShellItem *)ppvOut, 0LL);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
      break;
  }
  v8 = CensorAppID(*((LPCWSTR *)this + 9));
  v9 = CLauncherTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    CLauncherTelemetry::Instance();
    CLauncherTelemetry::PinnedListModified_(v10, v8, 1, v3);
  }
  v11 = CLauncherTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v11) )
  {
    v14 = i;
    ppvOut = L"CPinToStartScreen::_OnInvoked";
    CLauncherTelemetry::Instance();
    if ( i < 0 )
      CLauncherTelemetry::ApiFailed<unsigned short const * &,long &>((LPCWSTR *)&ppvOut, (int *)&v14);
  }
  return (unsigned int)i;
}
