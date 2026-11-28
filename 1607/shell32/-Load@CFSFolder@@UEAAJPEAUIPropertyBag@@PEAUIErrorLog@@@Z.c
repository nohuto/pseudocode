/*
 * XREFs of ?Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18043C620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007C4F0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_ResetForInitialize@CFSFolder@@IEAAJXZ @ 0x18016D7D4 (-_ResetForInitialize@CFSFolder@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::Load(CFSFolder *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  DWORD *v5; // rdi
  bool v6; // al
  int GUID; // r14d
  bool v8; // zf
  const WCHAR *v9; // r14
  __int64 v10; // r8
  char v11; // al
  const WCHAR *v12; // rbx
  __int64 v13; // rdi
  HKEY *v14; // rax
  INT v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  BOOL value; // [rsp+28h] [rbp-D8h] BYREF
  DWORD v18; // [rsp+2Ch] [rbp-D4h] BYREF
  struct _WIN32_FIND_DATAW v19; // [rsp+30h] [rbp-D0h] BYREF

  CFSFolder::_ResetForInitialize((CFSFolder *)((char *)this - 136));
  *((_DWORD *)this + 100) |= 0x10u;
  v5 = (DWORD *)((char *)this + 364);
  PSPropertyBag_ReadDWORD(a2, L"Attributes", (DWORD *)this + 91);
  *((_DWORD *)this + 97) = 0;
  PSPropertyBag_ReadDWORD(a2, L"DescriptionID", (DWORD *)this + 97);
  PSPropertyBag_ReadBSTR(a2, L"HelpTopic", (BSTR *)this + 49);
  value = 0;
  PSPropertyBag_ReadBOOL(a2, L"AllowChildAliasRegistration", &value);
  v18 = 0;
  *((_BYTE *)this + 405) = value;
  PSPropertyBag_ReadDWORD(a2, L"RecursiveSearch", &v18);
  v6 = v18 != 0;
  *((_DWORD *)this + 100) &= ~0x200u;
  *((_DWORD *)this + 100) |= v6 << 9;
  GUID = PSPropertyBag_ReadGUID(a2, L"TargetKnownFolder", (GUID *)this + 23);
  if ( GUID >= 0 )
    goto LABEL_9;
  if ( PSPropertyBag_ReadInt(a2, L"TargetSpecialFolder", v16) >= 0 )
  {
    GUID = SHKnownFolderFromCSIDL((unsigned int)v16[0], (char *)this + 368);
    if ( GUID >= 0 )
      goto LABEL_9;
  }
  GUID = PSPropertyBag_ReadBSTR(a2, L"TargetFolderPath", (BSTR *)v16);
  if ( GUID < 0 )
    goto LABEL_8;
  SysFreeString(*((BSTR *)this + 39));
  v8 = *v5 == -1;
  v9 = *(const WCHAR **)v16;
  *((_QWORD *)this + 39) = *(_QWORD *)v16;
  if ( v8 )
    *v5 = 16;
  memset_0(&v19, 0, sizeof(v19));
  v19.dwFileAttributes = *v5;
  GUID = SHSimpleIDListFromFindDataAndFlags(v9, &v19, v10, (LPITEMIDLIST *)this + 38);
  if ( GUID >= 0 )
LABEL_9:
    v11 = 1;
  else
LABEL_8:
    v11 = 0;
  *((_DWORD *)this + 100) &= ~0x100u;
  *((_DWORD *)this + 100) |= (v11 & 1) << 8;
  if ( GUID >= 0 )
  {
    *(_QWORD *)v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
    if ( ((__int64 (__fastcall *)(struct IPropertyBag *, GUID *, INT *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_d960050c_f4e1_4294_ac4b_598913605923,
           v16) >= 0 )
    {
      v12 = *(const WCHAR **)v16;
      v13 = **(_QWORD **)v16;
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((HKEY *)this + 98);
      (*(void (__fastcall **)(const WCHAR *, __int64, HKEY *))(v13 + 32))(v12, 16LL, v14);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
  }
  return (unsigned int)GUID;
}
