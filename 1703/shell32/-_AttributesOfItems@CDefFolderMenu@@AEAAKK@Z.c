/*
 * XREFs of ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x1801FD700
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004C760 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x1801FE43C (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHGetAttributesFromDataObject @ 0x1801EBDC0 (SHGetAttributesFromDataObject.c)
 */

__int64 __fastcall CDefFolderMenu::_AttributesOfItems(CDefFolderMenu *this, DWORD a2)
{
  DWORD v2; // eax
  IDataObject *v4; // rcx
  HRESULT v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx
  DWORD pdwAttributes; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v4 = (IDataObject *)*((_QWORD *)this + 16);
  pdwAttributes = 0;
  if ( v4 )
  {
    v6 = SHGetAttributesFromDataObject(v4, a2, &pdwAttributes, 0LL);
    v2 = pdwAttributes;
  }
  else
  {
    v6 = 1;
  }
  if ( v6 == 1 )
  {
    v7 = *((_QWORD *)this + 19);
    pdwAttributes = a2;
    if ( v7
      && (v8 = *((unsigned int *)this + 58), (_DWORD)v8)
      && (*(int (__fastcall **)(__int64, __int64, _QWORD, DWORD *))(*(_QWORD *)v7 + 72LL))(
           v7,
           v8,
           *((_QWORD *)this + 28),
           &pdwAttributes) >= 0 )
    {
      v2 = pdwAttributes;
    }
    else
    {
      v2 = 0;
    }
  }
  return a2 & v2;
}
