/*
 * XREFs of ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x1800B7EAC
 * Callers:
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7B40 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1800B7DE0 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled(CSkyDriveNetworkStatesSSO *this)
{
  __int64 *v1; // rsi
  HSTRING v3; // rbx
  int ActivationFactory; // ebx
  __int64 v6; // rdx
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (__int64 *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    if ( *((_QWORD *)this + 6) )
      return 0LL;
    if ( *v1 )
      goto LABEL_16;
  }
  if ( WindowsCreateStringReference(
         L"Windows.Networking.Connectivity.NetworkInformation",
         0x32u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = string;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(v1);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_5074f851_950d_4165_9c15_365619481eea, v1);
  if ( ActivationFactory >= 0 )
  {
LABEL_16:
    if ( *((_QWORD *)this + 6) )
      return 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)*v1 + 96LL))(
                          *v1,
                          ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
    if ( ActivationFactory >= 0 )
      return 0LL;
    v6 = 158LL;
  }
  else
  {
    v6 = 153LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
    (const char *)(unsigned int)ActivationFactory);
  return (unsigned int)ActivationFactory;
}
