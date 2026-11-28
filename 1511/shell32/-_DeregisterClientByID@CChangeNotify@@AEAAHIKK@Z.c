/*
 * XREFs of ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x18010159C
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800FD120 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800FE890 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x180100598 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AEAAXXZ @ 0x1801016D0 (-_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AEAAXXZ.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

__int64 __fastcall CChangeNotify::_DeregisterClientByID(CChangeNotify *this, int a2, unsigned int a3, int a4)
{
  WPARAM v5; // r15
  unsigned int v8; // esi
  _QWORD *v9; // r14
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  HANDLE ProcessHeap; // rax

  v5 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(this, &Shell32_SHChangeNotify_Deregister_NotifyThread_Start, a3);
  v8 = 0;
  v9 = (_QWORD *)((char *)this + 72);
  v10 = 0LL;
  do
  {
    if ( v10 )
    {
      v10 = (_QWORD *)*v10;
    }
    else
    {
      if ( this == (CChangeNotify *)-72LL )
        goto LABEL_24;
      v10 = (_QWORD *)*v9;
    }
    if ( !v10 )
      goto LABEL_24;
  }
  while ( *((_DWORD *)v10 + 22) != (_DWORD)v5 || *((_DWORD *)v10 + 24) != a4 );
  if ( a2 == 1033 && !*((_DWORD *)v10 + 26) )
    PostMessageW((HWND)v10[4], 0x40Bu, v5, 0LL);
  if ( *((_DWORD *)this + 22) )
    *((_DWORD *)v10 + 12) = 1;
  else
    v8 = CRegisteredClient::Deregister((CRegisteredClient *)(v10 + 1));
  if ( v8 )
  {
    v11 = (_QWORD *)*v9;
    v12 = 0LL;
    while ( v11 )
    {
      if ( v11 == v10 )
      {
        v13 = *v10;
        if ( v12 )
          *v12 = v13;
        else
          *v9 = v13;
        v11[1] = &CRegisteredClient::`vftable';
        CCollapsingClient::~CCollapsingClient((CCollapsingClient *)(v11 + 1));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v11);
        break;
      }
      v12 = v11;
      v11 = (_QWORD *)*v11;
    }
  }
  CChangeNotify::SetFlush((__int64)this, 2);
LABEL_24:
  CChangeNotify::_NotifyCallbacksOfRegisteredClientsChange(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SHChangeNotify_Deregister_NotifyThread_Stop);
  return v8;
}
