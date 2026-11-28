/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x180044A40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  __int64 v6; // rbx
  int (*v7)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  const unsigned __int16 *v8; // r8
  __int64 v10; // rbx
  int (*v11)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  __int64 v12; // rbx
  int (*v13)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  int v14; // eax
  int v15; // [rsp+50h] [rbp+8h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (*((_DWORD *)this + 234) || *((_DWORD *)this + 138)) && *((_QWORD *)this + 64) )
  {
    v10 = *((_QWORD *)this + 64);
    if ( v10 )
    {
      v11 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v10 + 24LL);
      if ( v11 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((CBaseShellFolderViewCB **)this + 64), 0x65u, a3, (__int64)a2);
      else
        ((void (__fastcall *)(_QWORD, __int64, _QWORD, unsigned __int16 *))v11)(*((_QWORD *)this + 64), 101LL, a3, a2);
    }
  }
  else if ( !*((_DWORD *)this + 176) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 79) + 24LL))(
      *((_QWORD *)this + 79),
      15LL,
      &v15);
    if ( v15 )
    {
      v12 = *((_QWORD *)this + 64);
      if ( v12 )
      {
        v13 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v12 + 24LL);
        if ( v13 == CBaseShellFolderViewCB::MessageSFVCB )
          v14 = CBaseShellFolderViewCB::MessageSFVCB(*((CBaseShellFolderViewCB **)this + 64), 0x69u, v3, (__int64)a2);
        else
          v14 = ((__int64 (__fastcall *)(_QWORD, __int64, unsigned __int64, unsigned __int16 *))v13)(
                  *((_QWORD *)this + 64),
                  105LL,
                  v3,
                  a2);
      }
      else
      {
        v14 = -2147467263;
      }
      if ( v14 < 0 )
        LoadStringW(g_hinst, 0x3415u, a2, v3);
    }
    else
    {
      if ( !*((_QWORD *)this + 89) )
      {
        if ( *((_QWORD *)this + 64) )
        {
          v6 = *((_QWORD *)this + 64);
          if ( v6 )
          {
            v7 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v6 + 24LL);
            if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(*((CBaseShellFolderViewCB **)this + 64), 0x36u, v3, (__int64)a2);
            else
              ((void (__fastcall *)(_QWORD, __int64, unsigned __int64, unsigned __int16 *))v7)(
                *((_QWORD *)this + 64),
                54LL,
                v3,
                a2);
          }
        }
      }
      v8 = (const unsigned __int16 *)*((_QWORD *)this + 89);
      if ( v8 )
        StringCchCopyW(a2, v3, v8);
    }
  }
  return 0LL;
}
