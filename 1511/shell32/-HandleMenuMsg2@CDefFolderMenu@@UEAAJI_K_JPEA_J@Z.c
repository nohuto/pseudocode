/*
 * XREFs of ?HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x180250D80
 * Callers:
 *     ?HandleMenuMsg@CDefFolderMenu@@UEAAJI_K_J@Z @ 0x180250F40 (-HandleMenuMsg@CDefFolderMenu@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     HDXA_FindByCommand @ 0x1802534B8 (HDXA_FindByCommand.c)
 */

__int64 __fastcall CDefFolderMenu::HandleMenuMsg2(
        CDefFolderMenu *this,
        unsigned int a2,
        HMENU a3,
        HMENU a4,
        __int64 *a5)
{
  int v6; // r15d
  HMENU v7; // r12
  HMENU v8; // r13
  unsigned int v11; // ebp
  __int64 v15; // [rsp+58h] [rbp-60h]

  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v11 = -2147467259;
  switch ( a2 )
  {
    case 0x2Bu:
      v6 = 7;
      goto LABEL_13;
    case 0x2Cu:
      v6 = 6;
LABEL_13:
      v8 = a4;
      v7 = (HMENU)(unsigned int)(*((_DWORD *)this + 38) + *((_DWORD *)this + 40));
      goto LABEL_14;
    case 0x117u:
      if ( !a3 )
        return v11;
      GetMenuItemID(a3, 0);
      v6 = 8;
      v8 = (HMENU)(unsigned int)(*((_DWORD *)this + 38) + *((_DWORD *)this + 40));
      v7 = a3;
LABEL_14:
      v11 = 0;
      if ( (int)HDXA_FindByCommand(*((HDSA *)this + 23)) < 0 )
      {
        if ( v6 )
          return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, HMENU, HMENU))(**((_QWORD **)this + 13) + 24LL))(
                   *((_QWORD *)this + 13),
                   *((_QWORD *)this + 17),
                   *((_QWORD *)this + 18),
                   *((_QWORD *)this + 14),
                   v6,
                   v7,
                   v8);
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU, __int64 *))(*(_QWORD *)v15 + 56LL))(
                v15,
                a2,
                a3,
                a4,
                a5);
        (*(void (__fastcall **)())(*(_QWORD *)v15 + 16LL))();
      }
      return v11;
    case 0x11Fu:
      return 0LL;
  }
  if ( a2 == 288 && a4 )
  {
    GetMenuItemID(a4, 0);
    goto LABEL_14;
  }
  return v11;
}
