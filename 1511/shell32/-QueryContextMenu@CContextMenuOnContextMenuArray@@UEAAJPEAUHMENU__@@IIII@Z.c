/*
 * XREFs of ?QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804F5B60
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804F5D10 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::QueryContextMenu(
        CContextMenuOnContextMenuArray *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT v6; // r15d
  unsigned int v8; // edi
  __int64 v10; // rbp
  int v11; // r12d
  unsigned int v12; // r14d
  int v13; // eax
  int v14; // ebx
  int MenuItemCount; // r14d
  WCHAR String[64]; // [rsp+40h] [rbp-D8h] BYREF

  v6 = a3;
  *((_DWORD *)this + 15) = a4;
  v8 = a4;
  if ( InsertMenuW(a2, a3, 0x400u, 0LL, L"{44075D61-2050-4DF4-BC5D-CBA88A84E75B}") )
  {
    v10 = 0LL;
    v11 = 1;
    if ( !*((_DWORD *)this + 14) )
      goto LABEL_13;
    v12 = a5;
    do
    {
      if ( v8 >= v12 )
        break;
      v13 = (*(__int64 (__fastcall **)(CContextMenuOnContextMenuArray *, _QWORD, HMENU, _QWORD, unsigned int, unsigned int, unsigned int))(*(_QWORD *)this + 64LL))(
              this,
              (unsigned int)v10,
              a2,
              v6,
              v8,
              v12,
              a6);
      if ( v13 < 0 )
      {
        if ( (_DWORD)v10 )
        {
          *((_DWORD *)this + v10 + 16) = *((_DWORD *)this + (unsigned int)(v10 - 1) + 16);
        }
        else
        {
          *((_DWORD *)this + 16) = 0;
          ++v8;
        }
      }
      else
      {
        v11 = 0;
        *((_DWORD *)this + v10 + 16) = v8 + (__int16)v13 - *((_DWORD *)this + 15);
        v8 += (__int16)v13 + 1;
        v14 = 0;
        MenuItemCount = GetMenuItemCount(a2);
        if ( MenuItemCount > 0 )
        {
          while ( !GetMenuStringW(a2, (v6 + v14) % MenuItemCount, String, 60, 0x400u)
               || lstrcmpW(String, L"{44075D61-2050-4DF4-BC5D-CBA88A84E75B}") )
          {
            if ( ++v14 >= MenuItemCount )
              goto LABEL_10;
          }
          v11 = 1;
          v6 = (v6 + v14) % MenuItemCount;
        }
LABEL_10:
        v12 = a5;
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < *((_DWORD *)this + 14) );
    if ( v11 )
LABEL_13:
      DeleteMenu(a2, v6, 0x400u);
  }
  return v8 - *((_DWORD *)this + 15);
}
