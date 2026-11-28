/*
 * XREFs of ?QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180477250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801FC69C (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180476C90 (-QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z.c)
 */

__int64 __fastcall CContextMenuReplaceVerb::QueryContextMenu(
        CContextMenuReplaceVerb *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int ContextMenu; // r12d
  int v9; // esi
  __int64 v10; // rdi
  UINT MenuIndexForCanonicalVerb; // eax
  UINT v12; // r15d
  UINT v13; // r13d
  HMENU v14; // rcx
  __int64 v15; // rax
  UINT v16; // ecx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  char v19; // [rsp+80h] [rbp-80h] BYREF

  ContextMenu = CContextMenuOnContextMenuArray::QueryContextMenu(this, a2, a3, a4, a5, a6);
  if ( ContextMenu >= 0 )
  {
    v9 = 0;
    if ( *((int *)this + 56) > 0 )
    {
      v10 = 0LL;
      do
      {
        MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                      a2,
                                      *((struct IContextMenu **)this + 11),
                                      *((_DWORD *)this + 15),
                                      *(const unsigned __int16 **)(*((_QWORD *)this + 27) + v10));
        v12 = MenuIndexForCanonicalVerb;
        if ( MenuIndexForCanonicalVerb != -1 )
          DeleteMenu(a2, MenuIndexForCanonicalVerb, 0x400u);
        v13 = GetMenuIndexForCanonicalVerb(
                *((HMENU *)this + 29),
                *((struct IContextMenu **)this + 12),
                *((_DWORD *)this + 16) + 1 + *((_DWORD *)this + 15),
                *(const unsigned __int16 **)(*((_QWORD *)this + 27) + v10 + 8));
        if ( v13 != -1 )
        {
          memset_0(&mii.fMask, 0, 0x4CuLL);
          v14 = (HMENU)*((_QWORD *)this + 29);
          mii.fType = 0;
          mii.dwTypeData = (LPWSTR)&v19;
          mii.cbSize = 80;
          mii.fMask = 63;
          mii.cch = 200;
          if ( GetMenuItemInfoW(v14, v13, 1, &mii) )
          {
            v15 = *((_QWORD *)this + 27);
            v16 = mii.fState & 0xFFFFEFFF;
            mii.fState &= ~0x1000u;
            if ( (*(_BYTE *)(v15 + v10 + 16) & 1) != 0 )
              mii.fState = v16 | 3;
            InsertMenuItemW(a2, v12, 1, &mii);
          }
        }
        ++v9;
        v10 += 24LL;
      }
      while ( v9 < *((_DWORD *)this + 56) );
    }
  }
  return (unsigned int)ContextMenu;
}
