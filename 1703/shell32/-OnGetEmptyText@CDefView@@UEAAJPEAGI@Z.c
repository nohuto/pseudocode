/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x18003DFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  CBaseShellFolderViewCB *v6; // rcx
  int v7; // eax
  CBaseShellFolderViewCB *v9; // rcx
  const unsigned __int16 *v10; // r8
  CBaseShellFolderViewCB *v11; // rcx
  int v12; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (*((_DWORD *)this + 234) || *((_DWORD *)this + 138)) && *((_QWORD *)this + 64) )
  {
    v11 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 64);
    if ( v11 )
    {
      if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v11 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v11, 0x65u, a3, (__int64)a2);
      else
        (*(void (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD, unsigned __int16 *))(*(_QWORD *)v11 + 24LL))(
          v11,
          101LL,
          a3,
          a2);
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
      v6 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 64);
      if ( v6 )
      {
        if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v6 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
          v7 = CBaseShellFolderViewCB::MessageSFVCB(v6, 0x69u, v3, (__int64)a2);
        else
          v7 = (*(__int64 (__fastcall **)(CBaseShellFolderViewCB *, __int64, unsigned __int64, unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 105LL,
                 v3,
                 a2);
      }
      else
      {
        v7 = -2147467263;
      }
      if ( v7 < 0 )
        LoadStringW(g_hinst, 0x3415u, a2, v3);
    }
    else
    {
      if ( !*((_QWORD *)this + 89) )
      {
        if ( *((_QWORD *)this + 64) )
        {
          v9 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 64);
          if ( v9 )
          {
            if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v9 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v9, 0x36u, v3, (__int64)a2);
            else
              (*(void (__fastcall **)(CBaseShellFolderViewCB *, __int64, unsigned __int64, unsigned __int16 *))(*(_QWORD *)v9 + 24LL))(
                v9,
                54LL,
                v3,
                a2);
          }
        }
      }
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 89);
      if ( v10 )
        StringCchCopyW(a2, v3, v10);
    }
  }
  return 0LL;
}
