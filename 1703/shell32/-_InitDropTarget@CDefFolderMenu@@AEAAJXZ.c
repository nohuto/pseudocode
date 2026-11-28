/*
 * XREFs of ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1801FE1F8
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004CD00 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1801FE550 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x180090400 (SHGetItemFromDataObject.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::_InitDropTarget(IDataObject **this)
{
  char *v1; // rdi
  HRESULT v2; // ebx
  IDataObject *v3; // r10
  struct IDataObjectVtbl *lpVtbl; // rax
  IDataObject *v5; // rdx
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v1 = (char *)(this + 14);
  if ( this[14] )
  {
    return 0;
  }
  else if ( this[16] )
  {
    v2 = SHGetItemFromDataObject(this[16], DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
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
    v3 = this[19];
    if ( v3 )
    {
      lpVtbl = v3->lpVtbl;
      v5 = this[20];
      if ( *((_DWORD *)this + 58) )
        return ((unsigned int (__fastcall *)(IDataObject *, IDataObject *, __int64, IDataObject *, GUID *, _QWORD, char *))lpVtbl->DUnadvise)(
                 this[19],
                 v5,
                 1LL,
                 this[28],
                 &GUID_00000122_0000_0000_c000_000000000046,
                 0LL,
                 v1);
      else
        return ((unsigned int (__fastcall *)(IDataObject *, IDataObject *, GUID *, char *))lpVtbl->EnumFormatEtc)(
                 this[19],
                 v5,
                 &GUID_00000122_0000_0000_c000_000000000046,
                 (char *)this + 112);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v2;
}
