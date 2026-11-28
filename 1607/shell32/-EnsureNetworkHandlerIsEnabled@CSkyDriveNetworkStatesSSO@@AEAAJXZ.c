/*
 * XREFs of ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x1800655F8
 * Callers:
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065700 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180065950 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled(CSkyDriveNetworkStatesSSO *this)
{
  __int64 *v1; // rsi
  HSTRING v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_QWORD *)this + 9) )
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
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v1);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_5074f851_950d_4165_9c15_365619481eea, v1);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
LABEL_16:
    if ( *((_QWORD *)this + 9) )
      return 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v1 + 96LL))(*v1, (char *)this + 8);
    v5 = ActivationFactory;
    if ( ActivationFactory >= 0 )
      return 0LL;
    v7 = 258LL;
  }
  else
  {
    v7 = 253LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
    (const char *)(unsigned int)ActivationFactory);
  return v5;
}
