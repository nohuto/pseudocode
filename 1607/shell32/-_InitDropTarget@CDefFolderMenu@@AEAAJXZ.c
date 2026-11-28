/*
 * XREFs of ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18017D7EC
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800F5670 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18017D354 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x180045330 (SHGetItemFromDataObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::_InitDropTarget(IDataObject **this)
{
  char *v1; // rdi
  HRESULT v2; // ebx
  IDataObject *v4; // r10
  struct IDataObjectVtbl *lpVtbl; // rax
  IDataObject *v6; // rdx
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
    v4 = this[19];
    if ( v4 )
    {
      lpVtbl = v4->lpVtbl;
      v6 = this[20];
      if ( *((_DWORD *)this + 58) )
        return ((unsigned int (__fastcall *)(IDataObject *, IDataObject *, __int64, IDataObject *, GUID *, _QWORD, char *))lpVtbl->DUnadvise)(
                 this[19],
                 v6,
                 1LL,
                 this[28],
                 &GUID_00000122_0000_0000_c000_000000000046,
                 0LL,
                 v1);
      else
        return ((unsigned int (__fastcall *)(IDataObject *, IDataObject *, GUID *, char *))lpVtbl->EnumFormatEtc)(
                 this[19],
                 v6,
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
