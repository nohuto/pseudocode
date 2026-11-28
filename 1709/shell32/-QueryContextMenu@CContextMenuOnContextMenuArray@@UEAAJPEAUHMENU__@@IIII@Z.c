/*
 * XREFs of ?QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804793A0
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180479530 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180479950 (-QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::QueryContextMenu(
        CContextMenuOnContextMenuArray *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // ebx
  UINT v7; // r15d
  __int64 v10; // rsi
  int v11; // r14d
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // ebp
  int MenuItemCount; // r13d
  WCHAR String[64]; // [rsp+50h] [rbp-D8h] BYREF

  v6 = a4;
  v7 = a3;
  *((_DWORD *)this + 15) = a4;
  if ( InsertMenuW(a2, a3, 0x400u, 0LL, L"{44075D61-2050-4DF4-BC5D-CBA88A84E75B}") )
  {
    v10 = 0LL;
    v11 = 1;
    if ( !*((_DWORD *)this + 14) )
      goto LABEL_16;
    do
    {
      if ( v6 >= a5 )
        break;
      v12 = (*(__int64 (__fastcall **)(CContextMenuOnContextMenuArray *, _QWORD, HMENU, _QWORD, unsigned int, unsigned int, unsigned int))(*(_QWORD *)this + 64LL))(
              this,
              (unsigned int)v10,
              a2,
              v7,
              v6,
              a5,
              a6);
      if ( v12 < 0 )
      {
        if ( (_DWORD)v10 )
        {
          *((_DWORD *)this + v10 + 16) = *((_DWORD *)this + (unsigned int)(v10 - 1) + 16);
        }
        else
        {
          *((_DWORD *)this + 16) = 0;
          ++v6;
        }
      }
      else
      {
        v11 = 0;
        v13 = v6 + (__int16)v12 - *((_DWORD *)this + 15);
        v6 += (__int16)v12 + 1;
        *((_DWORD *)this + v10 + 16) = v13;
        v14 = 0;
        MenuItemCount = GetMenuItemCount(a2);
        if ( MenuItemCount > 0 )
        {
          while ( !GetMenuStringW(a2, (v7 + v14) % MenuItemCount, String, 60, 0x400u)
               || lstrcmpW(String, L"{44075D61-2050-4DF4-BC5D-CBA88A84E75B}") )
          {
            if ( ++v14 >= MenuItemCount )
              goto LABEL_14;
          }
          v7 = (v7 + v14) % MenuItemCount;
          v11 = 1;
        }
      }
LABEL_14:
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < *((_DWORD *)this + 14) );
    if ( v11 )
LABEL_16:
      DeleteMenu(a2, v7, 0x400u);
  }
  return v6 - *((_DWORD *)this + 15);
}
