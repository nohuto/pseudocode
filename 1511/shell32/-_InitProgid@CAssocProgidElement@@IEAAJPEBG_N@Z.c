/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18007FF4C
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800800F4 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800802D0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800806F0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1800DE9A0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180080020 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800800F4 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800DED34 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, char *a2, char a3)
{
  const unsigned __int16 *v3; // r10
  int v5; // ebx
  unsigned __int16 *v6; // rcx
  char *v7; // rdx
  __int64 v8; // r9
  unsigned __int16 v9; // ax
  HKEY v12; // rax
  char v13; // r8
  HKEY v14; // rsi

  v3 = (const unsigned __int16 *)((char *)this + 208);
  v5 = 0;
  v6 = (unsigned __int16 *)v3;
  v7 = (char *)(a2 - (char *)v3);
  v8 = 260LL;
  do
  {
    if ( v8 == -2147483386 )
      break;
    v9 = *(unsigned __int16 *)((char *)v6 + (_QWORD)v7);
    if ( !v9 )
      break;
    *v6++ = v9;
    --v8;
  }
  while ( v8 );
  if ( !v8 )
  {
    --v6;
    v5 = -2147024774;
  }
  *v6 = 0;
  if ( v5 >= 0 )
  {
    if ( (*((_BYTE *)this + 204) & 2) != 0 )
      return (unsigned int)_QuerySourceCreateFromKey(*((HKEY *)this + 6), v3, a3, (struct IQuerySource **)this + 3);
    if ( a3 )
      return (unsigned int)CAssocProgidElement::_MapProgIdToUserDefault(this);
    v5 = -2147024894;
    v12 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    v14 = v12;
    if ( v12 )
    {
      v5 = _QuerySourceCreateFromKey(v12, 0LL, v13, (struct IQuerySource **)this + 3);
      RegCloseKey(v14);
    }
  }
  return (unsigned int)v5;
}
