/*
 * XREFs of ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180479530
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18007A270 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?IsDefViewPlaceholder@@YA_NPEAUHMENU__@@H@Z @ 0x180479148 (-IsDefViewPlaceholder@@YA_NPEAUHMENU__@@H@Z.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804793A0 (-QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::QueryContextMenu(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU v7; // r14
  unsigned int v9; // r13d
  int v10; // edi
  int MenuItemCount; // r12d
  signed int v12; // esi
  unsigned int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // r14
  struct _DSA *v16; // rcx
  unsigned int v17; // edi
  __int64 v18; // r13
  int *v19; // rax
  int v20; // esi
  int v21; // r12d
  unsigned int v22; // r15d
  _DWORD *v23; // rcx
  int v24; // r14d
  int v25; // r14d
  const WCHAR *v26; // rax
  int v28; // [rsp+34h] [rbp-CCh]
  int ContextMenu; // [rsp+40h] [rbp-C0h]
  PVOID ItemPtr; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  UINT pitem; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pwszDst[86]; // [rsp+A4h] [rbp-5Ch] BYREF

  v7 = a2;
  ContextMenu = CContextMenuOnContextMenuArray::QueryContextMenu(this, a2, a3, a4, a5, a6);
  v9 = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    v10 = 0;
    MenuItemCount = GetMenuItemCount(v7);
    v12 = 0;
    do
    {
      if ( v12 >= MenuItemCount )
        break;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.cbSize = 80;
      mii.fMask = 18;
      if ( GetMenuItemInfoW(v7, v12, 1024, &mii)
        && (mii.fType & 0x800) == 0
        && (mii.wID & 0xFFFF0000) == 0
        && mii.wID >= a4
        && !IsDefViewPlaceholder(v7, v12) )
      {
        v13 = 0;
        v14 = mii.wID - a4;
        while ( v13 < *((_DWORD *)this + 14) )
        {
          v15 = v13;
          if ( v14 <= *((_DWORD *)this + v13 + 16) )
          {
            if ( v13 )
              v14 = v14 - *((_DWORD *)this + v13 + 15) - 1;
            if ( (int)ContextMenu_GetCommandStringVerb(
                        *((struct IContextMenu **)this + v13 + 11),
                        v14,
                        (char *)pwszDst,
                        80) >= 0 )
            {
              v16 = (struct _DSA *)*((_QWORD *)this + v15 + 27);
              pitem = mii.wID;
              v10 = -2147024882;
              if ( DSA_InsertItem(v16, 0x7FFFFFFF, &pitem) != -1 )
                v10 = 0;
            }
            break;
          }
          ++v13;
        }
        v7 = a2;
      }
      ++v12;
    }
    while ( v10 >= 0 );
    if ( v10 >= 0 )
    {
      v17 = 1;
      v28 = 1;
      if ( *((_DWORD *)this + 14) > 1u )
      {
        do
        {
          v18 = v17;
          v19 = (int *)*((_QWORD *)this + v17 + 27);
          if ( v19 )
            v20 = *v19;
          else
            v20 = 0;
          while ( --v20 >= 0 )
          {
            v21 = 0;
            v22 = 0;
            ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + v18 + 27), v20);
            do
            {
              if ( v22 >= v17 )
                break;
              v23 = (_DWORD *)*((_QWORD *)this + v22 + 27);
              v24 = v23 ? *v23 : 0;
              v25 = v24 - 1;
              do
              {
                if ( v25 < 0 )
                  break;
                v26 = (const WCHAR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + v22 + 27), v25);
                if ( !StrCmpICW((LPCWSTR)ItemPtr + 2, v26 + 2) )
                {
                  RemoveMenu(a2, *(_DWORD *)ItemPtr, 0);
                  v21 = 1;
                }
                --v25;
              }
              while ( !v21 );
              v17 = v28;
              ++v22;
            }
            while ( !v21 );
            v18 = v17;
          }
          v28 = ++v17;
        }
        while ( v17 < *((_DWORD *)this + 14) );
        return (unsigned int)ContextMenu;
      }
    }
  }
  return v9;
}
