/*
 * XREFs of sub_1802E0F6C @ 0x1802E0F6C
 * Callers:
 *     sub_1802E09B0 @ 0x1802E09B0 (sub_1802E09B0.c)
 *     sub_1802E0C40 @ 0x1802E0C40 (sub_1802E0C40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802E1498 @ 0x1802E1498 (sub_1802E1498.c)
 *     sub_1805A138C @ 0x1805A138C (sub_1805A138C.c)
 *     sub_1805AB9DC @ 0x1805AB9DC (sub_1805AB9DC.c)
 *     sub_1805ABA28 @ 0x1805ABA28 (sub_1805ABA28.c)
 */

__int64 __fastcall sub_1802E0F6C(__int64 a1, __int64 *a2, char a3, __int64 a4)
{
  __int64 v4; // rax
  signed int v5; // r15d
  signed __int32 v8; // ebx
  HMENU PopupMenu; // r14
  int v10; // esi
  int MenuItemCount; // r12d
  unsigned int v12; // edi
  bool v13; // si
  int v14; // eax
  __int64 v15; // r8
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h]
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+90h] [rbp-70h]
  WCHAR String1[264]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = *a2;
  v5 = 0;
  v18 = a4;
  v17 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, _DWORD *, __int64 *))(v4 + 24))(
         a2,
         0LL,
         &unk_18060C7C8,
         dword_1806B48E0,
         &v17);
  if ( v8 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu || (v8 = sub_1800B1F90(), v8 >= 0) )
    {
      v10 = 2;
      if ( GetKeyState(16) < 0 )
        v10 = 258;
      if ( a3 )
        v10 |= 0x800u;
      v8 = (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, int))(*(_QWORD *)v17 + 24LL))(
             v17,
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             v10);
      if ( v8 >= 0 )
      {
        MenuItemCount = GetMenuItemCount(PopupMenu);
        while ( v5 < MenuItemCount )
        {
          memset(&mii, 0, sizeof(mii));
          mii.cbSize = 80;
          mii.fMask = 258;
          if ( GetMenuItemInfoW(PopupMenu, v5, 1024, &mii) )
          {
            v8 = 0;
          }
          else
          {
            v8 = sub_1800B1F90();
            if ( v8 < 0 )
              goto LABEL_24;
          }
          if ( mii.fType )
            goto LABEL_23;
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v17 + 40LL))(v17, mii.wID - 1, 4LL);
          if ( v8 >= 0 )
          {
            v12 = 38;
            v13 = (int)sub_1805A138C(a2) >= 0;
            v14 = sub_1805ABA28(String1);
            LOBYTE(v15) = v13;
            if ( v14 >= 0 )
              v12 = v20;
            if ( !(unsigned __int8)sub_1802E1498(a2, v12, v15) )
            {
              if ( !v13 && v12 == 1 )
                v12 = 15;
              v8 = sub_1805AB9DC(v18, v12);
            }
LABEL_23:
            if ( v8 >= 0 )
              goto LABEL_25;
          }
LABEL_24:
          v8 = 0;
LABEL_25:
          ++v5;
        }
      }
      if ( PopupMenu )
        DestroyMenu(PopupMenu);
    }
  }
  sub_180008184(&v17);
  return (unsigned int)v8;
}
