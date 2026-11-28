/*
 * XREFs of ?PopulateLogoProperties@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x18025C35C
 * Callers:
 *     ?PopulateLogoProperties@CDisplayInfo@@UEAAJPEAUIPropertyStore@@@Z @ 0x18056D360 (-PopulateLogoProperties@CDisplayInfo@@UEAAJPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetPropertyStoreStringNoNull @ 0x18056E134 (SetPropertyStoreStringNoNull.c)
 */

__int64 __fastcall CCacheTile::PopulateLogoProperties(CCacheTile *this, char *a2, struct IPropertyStore *a3)
{
  char *v6; // r8
  int v7; // eax
  int v8; // ebx
  char *v9; // r8
  int v10; // eax
  char *v11; // r8
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 6) == -1 )
    v6 = 0LL;
  else
    v6 = &a2[*((unsigned int *)this + 6)];
  v7 = SetPropertyStoreStringNoNull(a3, &PKEY_Tile_SmallLogoPath, v6);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F5,
      (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v7);
  if ( v8 >= 0 )
  {
    if ( *((_DWORD *)this + 7) == -1 )
      v9 = 0LL;
    else
      v9 = &a2[*((unsigned int *)this + 7)];
    v10 = SetPropertyStoreStringNoNull(a3, &PKEY_Tile_Square150x150LogoPath, v9);
    v8 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F9,
        (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v10);
    if ( v8 >= 0 )
    {
      if ( *((_DWORD *)this + 8) == -1 )
        v11 = 0LL;
      else
        v11 = &a2[*((unsigned int *)this + 8)];
      v12 = SetPropertyStoreStringNoNull(a3, &PKEY_Tile_Square70x70LogoPath, v11);
      v8 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1FE,
          (__int64)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v12);
    }
  }
  return (unsigned int)v8;
}
