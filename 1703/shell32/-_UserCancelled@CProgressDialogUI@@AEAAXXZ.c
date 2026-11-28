/*
 * XREFs of ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x1803607D0
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x18035B680 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18035D678 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z @ 0x18035EC58 (-_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z.c)
 */

void __fastcall CProgressDialogUI::_UserCancelled(CProgressDialogUI *this, __int64 a2, unsigned __int16 a3)
{
  _DWORD *v4; // rax
  HMODULE v5; // rcx
  HWND v6; // rax
  const unsigned __int16 **v7; // rsi
  __int64 v8; // rax
  UINT v9; // edx
  DWORD v10; // ecx
  HANDLE v11; // rax
  void *v12; // rbx
  void *v13; // [rsp+20h] [rbp-248h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Start);
  v4 = (_DWORD *)*((_QWORD *)this + 31);
  if ( v4[31] )
  {
LABEL_8:
    if ( v4[44] )
      v4[33] = 1;
    goto LABEL_10;
  }
  if ( v4[44] )
  {
    if ( !v4[38] )
    {
      v5 = g_hinst;
      v4[31] = 1;
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  v5,
                  32919LL,
                  a3,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v13,
                  (char *)hMem) >= 0 )
      {
        DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 40), (const unsigned __int16 *)hMem[0]);
        LocalFree(hMem[0]);
      }
      goto LABEL_13;
    }
    goto LABEL_8;
  }
LABEL_10:
  *(_DWORD *)(*((_QWORD *)this + 31) + 124LL) = 1;
  *(_DWORD *)(*((_QWORD *)this + 31) + 136LL) = 1;
  PostMessageW(*(HWND *)(*((_QWORD *)this + 31) + 104LL), 0x8007u, 0LL, 0LL);
  v6 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 360LL))(*((_QWORD *)this + 40));
  EnableWindow(v6, 0);
  v7 = (const unsigned __int16 **)((char *)this + 592);
  if ( !*((_QWORD *)this + 74) )
  {
    LoadStringW(g_hinst, 0x8094u, Buffer, 260);
    g_pfn_Str_SetPtrW((LPWSTR *)this + 74, Buffer);
  }
  CProgressDialogUI::_SetLineHelper(this, 0, L" ", 0);
  CProgressDialogUI::_SetLineHelper(this, 1, L" ", 0);
  CProgressDialogUI::_SetLineHelper(this, 2, *v7, 0);
  SetWindowTextW(*((HWND *)this + 34), *v7);
LABEL_13:
  v8 = *((_QWORD *)this + 31);
  v9 = *(_DWORD *)(v8 + 164);
  if ( v9 )
  {
    v10 = *(_DWORD *)(v8 + 160);
    if ( v10 != -1 )
    {
      PostThreadMessageW(v10, v9, 0LL, 0LL);
      v11 = OpenThread(1u, 0, *(_DWORD *)(*((_QWORD *)this + 31) + 160LL));
      v12 = v11;
      if ( v11 )
      {
        if ( !SHCreateThread(CProgressDialogUI::s_CancelSyncIoThread, v11, 8u, 0LL) )
          CloseHandle(v12);
      }
    }
  }
}
