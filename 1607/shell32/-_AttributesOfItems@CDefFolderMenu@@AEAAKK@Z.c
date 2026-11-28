/*
 * XREFs of ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x18017D8E0
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800F4BB0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x18017D70C (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 * Callees:
 *     SHGetAttributesFromDataObject @ 0x18017CA00 (SHGetAttributesFromDataObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::_AttributesOfItems(CDefFolderMenu *this, DWORD a2)
{
  DWORD v2; // eax
  IDataObject *v4; // rcx
  HRESULT v6; // ecx
  __int64 v8; // rcx
  __int64 v9; // rdx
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
    v8 = *((_QWORD *)this + 19);
    pdwAttributes = a2;
    if ( v8
      && (v9 = *((unsigned int *)this + 58), (_DWORD)v9)
      && (*(int (__fastcall **)(__int64, __int64, _QWORD, DWORD *))(*(_QWORD *)v8 + 72LL))(
           v8,
           v9,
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
