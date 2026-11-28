/*
 * XREFs of ?HandleMenuMsg2@CContextMenuOnContextMenuArray@@UEAAJI_K_JPEA_J@Z @ 0x18015EA90
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::HandleMenuMsg2(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        HMENU a3,
        HMENU a4,
        __int64 *a5)
{
  unsigned int v9; // esi
  UINT MenuItemID; // ebx
  UINT v11; // ebx
  __int64 v12; // rax
  UINT *i; // rcx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-68h] BYREF

  v9 = -2147467259;
  switch ( a2 )
  {
    case 0x2Bu:
    case 0x2Cu:
      MenuItemID = *((_DWORD *)a4 + 2);
      goto LABEL_5;
    case 0x117u:
      MenuItemID = GetMenuItemID(a3, 0);
      goto LABEL_5;
    case 0x11Fu:
      MenuItemID = (unsigned __int16)a3;
      if ( (BYTE2(a3) & 0x10) != 0 )
      {
        memset_0(&mii.fMask, 0, 0x4CuLL);
        mii.cbSize = 80;
        mii.fMask = 2;
        if ( !GetMenuItemInfoW(a4, MenuItemID, 1, &mii) )
          return v9;
        MenuItemID = mii.wID;
      }
LABEL_5:
      if ( MenuItemID < *((_DWORD *)this + 15) )
        return v9;
      v11 = MenuItemID - *((_DWORD *)this + 15);
      v12 = 0LL;
      if ( !*((_DWORD *)this + 14) )
        return v9;
      for ( i = (UINT *)((char *)this + 64); v11 > *i; ++i )
      {
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= *((_DWORD *)this + 14) )
          return v9;
      }
      v14 = *((_QWORD *)this + v12 + 21);
      if ( v14 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU, __int64 *))(*(_QWORD *)v14 + 56LL))(
                               v14,
                               a2,
                               a3,
                               a4,
                               a5);
      }
      else
      {
        v19 = *((_QWORD *)this + v12 + 16);
        if ( !v19 || a5 )
          return v9;
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU))(*(_QWORD *)v19 + 48LL))(
                               v19,
                               a2,
                               a3,
                               a4);
      }
  }
  if ( a2 != 288 )
    return v9;
  if ( !a5 )
    return v9;
  v17 = 0LL;
  if ( !*((_DWORD *)this + 14) )
    return v9;
  while ( 1 )
  {
    v18 = *((_QWORD *)this + v17 + 21);
    if ( v18 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, HMENU, HMENU, __int64 *))(*(_QWORD *)v18 + 56LL))(
                 v18,
                 288LL,
                 a3,
                 a4,
                 a5);
      if ( !(_DWORD)result )
        break;
    }
    v17 = (unsigned int)(v17 + 1);
    if ( (unsigned int)v17 >= *((_DWORD *)this + 14) )
      return v9;
  }
  return result;
}
