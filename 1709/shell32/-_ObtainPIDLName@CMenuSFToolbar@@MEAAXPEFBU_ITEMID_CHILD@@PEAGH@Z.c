/*
 * XREFs of ?_ObtainPIDLName@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1804AB0D0
 * Callers:
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804AAB88 (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 */

void __fastcall CMenuSFToolbar::_ObtainPIDLName(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        signed int a4)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  signed __int64 v6; // r9
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax

  if ( (unsigned __int64)a2 < 0x10000 )
  {
    if ( a2 )
    {
      if ( a2 == (const struct _ITEMID_CHILD *)1 && (*((_DWORD *)this + 106) & 0x1000) != 0 )
      {
        LoadStringW(g_hinst, 0x3066u, a3, a4);
      }
      else
      {
        v4 = a4;
        if ( (unsigned __int64)(a4 - 1LL) > 0x7FFFFFFE )
        {
          if ( a4 )
            *a3 = 0;
        }
        else
        {
          v5 = 2147483646LL - a4;
          v6 = (char *)&pszStart - (char *)a3;
          do
          {
            if ( !(v5 + v4) )
              break;
            v7 = *(unsigned __int16 *)((char *)a3 + v6);
            if ( !v7 )
              break;
            *a3++ = v7;
            --v4;
          }
          while ( v4 );
          v8 = a3 - 1;
          if ( v4 )
            v8 = a3;
          *v8 = 0;
        }
      }
    }
    else
    {
      LoadStringW(g_hinst, 0x3065u, a3, a4);
    }
  }
  else
  {
    DisplayNameOfW(*((CControlPanelCategoryFolder **)this + 27), a2, 0LL, a3, a4);
  }
}
