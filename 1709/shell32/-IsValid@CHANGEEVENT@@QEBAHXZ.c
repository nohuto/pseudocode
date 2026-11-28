/*
 * XREFs of ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x18002FA28
 * Callers:
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18002F838 (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     IDListContainerIsConsistent @ 0x180030728 (IDListContainerIsConsistent.c)
 */

__int64 __fastcall CHANGEEVENT::IsValid(CHANGEEVENT *this)
{
  int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_RELATIVE *v5; // r10
  int v6; // edi
  unsigned int v7; // edx
  unsigned int v8; // ecx
  _WORD *v9; // r8
  unsigned int v10; // r9d
  BOOL v11; // eax
  unsigned int v13; // eax
  __int64 v14; // r11
  __int64 v15; // rcx
  unsigned int v16; // edx

  if ( *(_DWORD *)this != -86050082 )
    return 0;
  v2 = *((_DWORD *)this + 3);
  if ( v2 )
  {
    if ( ((v2 - 1) & v2) != 0 )
      return 0;
  }
  if ( *((_DWORD *)this + 2) != 48 )
    return 0;
  v3 = *((_DWORD *)this + 1);
  if ( v3 < 0x30 )
    return 0;
  v4 = 1;
  v5 = 0LL;
  v6 = 1;
  if ( *((_DWORD *)this + 6) )
  {
    if ( *((_DWORD *)this + 6) != 48 )
      goto LABEL_25;
    if ( v3 <= 0x30 )
      goto LABEL_25;
    v7 = v3 - 48;
    v8 = 2;
    v5 = (CHANGEEVENT *)((char *)this + 48);
    v9 = (_WORD *)((char *)this + 48);
    if ( v3 - 48 < 2 )
      goto LABEL_25;
    do
    {
      if ( *v9 < 2u )
        break;
      v10 = (unsigned __int16)*v9;
      if ( v10 > v7 - v8 )
        break;
      v8 += v10;
      v9 = (_WORD *)((char *)v9 + (unsigned __int16)*v9);
    }
    while ( v8 <= v7 );
    if ( v8 > v7 || (v6 = 1, *v9) )
LABEL_25:
      v6 = 0;
  }
  v11 = 1;
  if ( *((_DWORD *)this + 7) )
  {
    if ( !v6 )
      return 0;
    v13 = ILGetSizeAndDepth(v5, 0LL);
    v15 = *(unsigned int *)(v14 + 28);
    v11 = v15 == ((v13 + 7) & 0xFFFFFFF8) + 48LL
       && (v16 = *(_DWORD *)(v14 + 4), (unsigned int)v15 < v16)
       && IDListContainerIsConsistent((LPCITEMIDLIST)(v14 + v15), v16 - v15);
  }
  if ( !v6 || !v11 )
    return 0;
  return v4;
}
