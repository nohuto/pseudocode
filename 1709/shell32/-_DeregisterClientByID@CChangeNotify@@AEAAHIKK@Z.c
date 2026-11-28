/*
 * XREFs of ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800399F8
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180035020 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AEAAXXZ @ 0x180039AF8 (-_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x18007B118 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 */

__int64 __fastcall CChangeNotify::_DeregisterClientByID(HWND *this, int a2, unsigned int a3, int a4)
{
  WPARAM v5; // rbp
  unsigned int v8; // edi
  HWND v9; // rax
  CRegisteredClient *v10; // rbx
  HWND v11; // rcx
  __int64 v12; // rcx
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(this, &Shell32_SHChangeNotify_Deregister_NotifyThread_Start, a3);
  v8 = 0;
  v14[0] = this + 9;
  v9 = 0LL;
  do
  {
    if ( v9 )
    {
      v9 = *(HWND *)v9;
    }
    else
    {
      if ( this == (HWND *)-72LL )
        goto LABEL_15;
      v9 = this[9];
    }
    v14[1] = v9;
    if ( !v9 )
      goto LABEL_15;
    v10 = (CRegisteredClient *)(v9 + 2);
  }
  while ( *((_DWORD *)v9 + 22) != (_DWORD)v5 || *((_DWORD *)v9 + 24) != a4 );
  if ( a2 == 1033 && !*((_DWORD *)v9 + 26) )
    PostMessageW(*((HWND *)v9 + 4), 0x40Bu, v5, 0LL);
  if ( *((_DWORD *)this + 22) )
    *((_DWORD *)v10 + 10) = 1;
  else
    v8 = CRegisteredClient::Deregister(v10);
  if ( v8 )
    CLinkedWalk<CRegisteredClient>::Delete(v14);
  v11 = this[3];
  *((_DWORD *)this + 23) = 1;
  SetTimer(v11, 2uLL, 0x1F4u, 0LL);
LABEL_15:
  CChangeNotify::_NotifyCallbacksOfRegisteredClientsChange((CChangeNotify *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v12, &Shell32_SHChangeNotify_Deregister_NotifyThread_Stop);
  return v8;
}
