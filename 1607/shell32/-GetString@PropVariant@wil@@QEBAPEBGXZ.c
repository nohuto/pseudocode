/*
 * XREFs of ?GetString@PropVariant@wil@@QEBAPEBGXZ @ 0x18030EA88
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18030EC18 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x18049C830 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall wil::PropVariant::GetString(wil::PropVariant *this)
{
  const unsigned __int16 *result; // rax

  if ( *(_WORD *)this != 8 && *(_WORD *)this != 31 )
    return &pszPath;
  result = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( !result )
    return &pszPath;
  return result;
}
