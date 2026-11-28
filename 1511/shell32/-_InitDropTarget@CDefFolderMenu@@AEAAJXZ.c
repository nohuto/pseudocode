/*
 * XREFs of ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x180252318
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007AC30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x1802526C8 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x1800B9170 (SHGetItemFromDataObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefFolderMenu::_InitDropTarget(CDefFolderMenu *this)
{
  char *v1; // rbp
  HRESULT v3; // esi
  IDataObject *v4; // rcx
  __int64 *v5; // rsi
  __int64 v6; // rax
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v1 = (char *)this + 112;
  if ( *((_QWORD *)this + 14) )
  {
    return 0;
  }
  else
  {
    v4 = (IDataObject *)*((_QWORD *)this + 16);
    if ( v4 )
    {
      v3 = SHGetItemFromDataObject(v4, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFUIObject,
               &GUID_00000122_0000_0000_c000_000000000046,
               v1);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      v5 = (__int64 *)*((_QWORD *)this + 19);
      if ( v5 )
      {
        v6 = *v5;
        if ( *((_DWORD *)this + 58) )
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, GUID *, _QWORD, char *))(v6 + 80))(
                                 *((_QWORD *)this + 19),
                                 *((_QWORD *)this + 20),
                                 1LL,
                                 *((_QWORD *)this + 28),
                                 &GUID_00000122_0000_0000_c000_000000000046,
                                 0LL,
                                 v1);
        else
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(v6 + 64))(
                                 *((_QWORD *)this + 19),
                                 *((_QWORD *)this + 20),
                                 &GUID_00000122_0000_0000_c000_000000000046,
                                 v1);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v3;
}
