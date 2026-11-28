/*
 * XREFs of ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x180373020
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180185CD8 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x180010498 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     GetInfoForFileInUse @ 0x18037C810 (GetInfoForFileInUse.c)
 */

__int64 __fastcall CTransferConfirmation::_SetupForInUseByApp(CTransferConfirmation *this, HWND a2, int a3)
{
  HWND DlgItem; // rax
  _QWORD *v7; // rdi
  int InfoForFileInUse; // ebx
  char v9; // al
  unsigned __int16 v10; // r8
  HWND v11; // rax
  unsigned int v12; // edi
  unsigned __int16 v13; // r8
  void *v15; // [rsp+20h] [rbp-30h]
  int v16; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  DlgItem = GetDlgItem(a2, 16911);
  ShowWindow(DlgItem, 0);
  v7 = (_QWORD *)((char *)this + 392);
  InfoForFileInUse = GetInfoForFileInUse(*((struct IShellItem **)this + 8), (struct IFileIsInUse **)this + 49);
  if ( InfoForFileInUse >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 40LL))(*v7, &v16) >= 0 )
    {
      v9 = v16;
      if ( (v16 & 2) != 0 )
      {
        lpString = 0LL;
        *((_DWORD *)this + 100) = 1;
        LocalFree(0LL);
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    (unsigned int)(a3 != 0) + 16819,
                    v10,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    v15,
                    (char *)&lpString) >= 0 )
          SetDlgItemTextW(a2, 4, lpString);
        LocalFree((HLOCAL)lpString);
        v9 = v16;
      }
      if ( (v9 & 1) != 0 )
      {
        v11 = GetDlgItem(a2, 16911);
        ShowWindow(v11, 5);
      }
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    InfoForFileInUse = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)*v7 + 24LL))(*v7, &pv);
    if ( InfoForFileInUse >= 0 )
    {
      InfoForFileInUse = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR *))(*(_QWORD *)*v7 + 32LL))(*v7, &lpString);
      if ( InfoForFileInUse >= 0 )
      {
        if ( (_DWORD)lpString )
        {
          if ( (_DWORD)lpString == 1 )
            v12 = a3 != 0 ? 16818 : 16814;
          else
            v12 = a3 != 0 ? 16816 : 16812;
        }
        else
        {
          v12 = a3 != 0 ? 16817 : 16813;
        }
        LocalFree(*((HLOCAL *)this + 27));
        InfoForFileInUse = SHFormatResMessageArgAlloc((__int64)g_hinst, v12, (__int64)this + 216, pv);
      }
    }
    CoTaskMemFree(pv);
  }
  if ( !*((_QWORD *)this + 27) )
  {
    LocalFree(*((HLOCAL *)this + 27));
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           a3 != 0 ? 16815 : 16811,
                           v13,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                           v15,
                           (char *)this + 216);
  }
  return (unsigned int)InfoForFileInUse;
}
