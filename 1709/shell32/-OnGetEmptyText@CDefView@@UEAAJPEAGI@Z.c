/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x1801C64B0
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, struct _GUID *a2, unsigned int a3)
{
  __int64 v3; // rsi
  IUnknown **v6; // rcx
  IUnknown **v7; // rcx
  int v8; // eax
  IUnknown **v9; // rcx
  char *v10; // r8
  int v12; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  LOWORD(a2->Data1) = 0;
  if ( (*((_DWORD *)this + 234) || *((_DWORD *)this + 138)) && *((_QWORD *)this + 64) )
  {
    v6 = (IUnknown **)*((_QWORD *)this + 64);
    if ( v6 )
    {
      if ( (*v6)[3].lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v6, 0x65u, (_QWORD *)a3, a2);
      else
        ((void (__fastcall *)(IUnknown **, __int64, _QWORD, struct _GUID *))(*v6)[3].lpVtbl)(v6, 101LL, a3, a2);
    }
  }
  else if ( !*((_DWORD *)this + 176) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 79) + 24LL))(
      *((_QWORD *)this + 79),
      15LL,
      &v12);
    if ( v12 )
    {
      v7 = (IUnknown **)*((_QWORD *)this + 64);
      if ( v7 )
      {
        if ( (*v7)[3].lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
          v8 = CBaseShellFolderViewCB::MessageSFVCB(v7, 0x69u, (_QWORD *)v3, a2);
        else
          v8 = ((__int64 (__fastcall *)(IUnknown **, __int64, __int64, struct _GUID *))(*v7)[3].lpVtbl)(
                 v7,
                 105LL,
                 v3,
                 a2);
      }
      else
      {
        v8 = -2147467263;
      }
      if ( v8 < 0 )
        LoadStringW(g_hinst, 0x3415u, (LPWSTR)a2, v3);
    }
    else
    {
      if ( !*((_QWORD *)this + 89) )
      {
        if ( *((_QWORD *)this + 64) )
        {
          v9 = (IUnknown **)*((_QWORD *)this + 64);
          if ( v9 )
          {
            if ( (*v9)[3].lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v9, 0x36u, (_QWORD *)v3, a2);
            else
              ((void (__fastcall *)(IUnknown **, __int64, __int64, struct _GUID *))(*v9)[3].lpVtbl)(v9, 54LL, v3, a2);
          }
        }
      }
      v10 = (char *)*((_QWORD *)this + 89);
      if ( v10 )
        StringCchCopyW((char *)a2, v3, v10);
    }
  }
  return 0LL;
}
