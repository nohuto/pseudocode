/*
 * XREFs of ?DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180021F8C
 * Callers:
 *     ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180021E60 (-Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ.c)
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180021FE0 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::DisableNetworkHandler(CSkyDriveNetworkStatesSSO *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 6) )
    return 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 5) + 104LL))(
         *((_QWORD *)this + 5),
         *((_QWORD *)this + 6));
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_QWORD *)this + 6) = 0LL;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x10D,
    (unsigned int)"shell\\shell32\\skydrivenetworkstates.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}
