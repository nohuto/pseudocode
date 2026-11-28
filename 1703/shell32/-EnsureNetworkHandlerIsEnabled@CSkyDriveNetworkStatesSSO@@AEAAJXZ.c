/*
 * XREFs of ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180021F08
 * Callers:
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180021FE0 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180022090 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UINetworkInformationStatics@Connectivity@Networking@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UINetworkInformationStatics@Connectivity@Networking@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800222F8 (--$GetActivationFactory@V-$ComPtr@UINetworkInformationStatics@Connectivity@Networking@Windows@@@.c)
 *     ??$?0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z @ 0x180022330 (--$-0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled(
        CSkyDriveNetworkStatesSSO *this,
        const unsigned __int16 *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // rax
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    if ( *((_QWORD *)this + 6) )
      return 0LL;
    if ( *v2 )
      goto LABEL_13;
  }
  v4 = (_QWORD *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[51])a2);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Networking::Connectivity::INetworkInformationStatics>>(
         *v4,
         v2);
  v6 = v5;
  if ( v5 >= 0 )
  {
LABEL_13:
    if ( *((_QWORD *)this + 6) )
      return 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v2 + 96LL))(*v2, (char *)this + 8);
    v8 = v7;
    if ( v7 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x102,
      (unsigned int)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)v7,
      (int)string);
    return v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xFD,
      (unsigned int)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)v5,
      (int)string);
    return v6;
  }
}
