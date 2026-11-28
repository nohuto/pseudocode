/*
 * XREFs of ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x18049C830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetString@PropVariant@wil@@QEBAPEBGXZ @ 0x18030EA88 (-GetString@PropVariant@wil@@QEBAPEBGXZ.c)
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18049E8E0 (-_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ExecuteItemCommandAsync @ 0x18049EDCC (ExecuteItemCommandAsync.c)
 */

__int64 __fastcall CItemCommand::Execute(CItemCommand *this, struct IInspectable *a2)
{
  struct IShellItem *v3; // rcx
  const WCHAR *String; // rax
  unsigned int v5; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  v3 = (struct IShellItem *)*((_QWORD *)this + 26);
  pvar.vt = 0;
  _GetFastValueForItem(v3, &PKEY_StartMenu_RunCommand, &pvar);
  if ( pvar.vt == 31 && pvar.hVal.QuadPart )
  {
    String = wil::PropVariant::GetString((wil::PropVariant *)&pvar);
    PathGetArgsW(String);
  }
  v5 = ExecuteItemCommandAsync(*((IUnknown **)this - 3), *((_BYTE *)this + 192));
  PropVariantClear(&pvar);
  return v5;
}
