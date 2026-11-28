/*
 * XREFs of ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x18033812C
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x180336A50 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     MenuCharMatch @ 0x1801EBE80 (MenuCharMatch.c)
 */

__int64 __fastcall COpenWithMenu::_MatchMenuItem(COpenWithMenu *this, unsigned __int16 a2, unsigned __int64 *a3)
{
  int v6; // r13d
  int v7; // esi
  int v8; // ebp
  UINT v9; // edi
  int MenuItemCount; // r14d
  HMENU v11; // rcx
  int v12; // edi
  _DWORD *v13; // rax
  const WCHAR **Ptr; // rax
  int v15; // edi
  _DWORD *v16; // rax
  const WCHAR **v17; // rax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-98h] BYREF

  if ( !a3 )
    return 1LL;
  v6 = -1;
  v7 = -1;
  v8 = 0;
  v9 = 0;
  MenuItemCount = GetMenuItemCount(*((HMENU *)this + 7));
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      v11 = (HMENU)*((_QWORD *)this + 7);
      mii.fMask = 1;
      if ( GetMenuItemInfoW(v11, v9, 1024, &mii) )
      {
        if ( SLOBYTE(mii.fState) < 0 )
          break;
      }
      if ( (int)++v9 >= MenuItemCount )
        goto LABEL_9;
    }
    v6 = v9;
  }
LABEL_9:
  v12 = v6 + 1;
  if ( v6 + 1 >= MenuItemCount )
    goto LABEL_21;
  while ( 1 )
  {
    v13 = (_DWORD *)*((_QWORD *)this + 9);
    if ( v13 )
      LODWORD(v13) = *v13;
    if ( v12 >= (int)v13 )
      goto LABEL_16;
    Ptr = (const WCHAR **)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v12);
    if ( !MenuCharMatch(Ptr[2], a2) )
      goto LABEL_16;
    if ( v7 != -1 )
      break;
    v7 = v12;
LABEL_16:
    if ( ++v12 >= MenuItemCount )
      goto LABEL_19;
  }
  v8 = 1;
LABEL_19:
  if ( v7 != -1 && v8 )
    goto LABEL_31;
LABEL_21:
  v15 = 0;
  if ( v6 < 0 )
    goto LABEL_31;
  while ( 2 )
  {
    v16 = (_DWORD *)*((_QWORD *)this + 9);
    if ( v16 )
      LODWORD(v16) = *v16;
    if ( v15 >= (int)v16
      || (v17 = (const WCHAR **)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v15), !MenuCharMatch(v17[2], a2)) )
    {
LABEL_28:
      if ( ++v15 > v6 )
        goto LABEL_31;
      continue;
    }
    break;
  }
  if ( v7 == -1 )
  {
    v7 = v15;
    goto LABEL_28;
  }
  v8 = 1;
LABEL_31:
  if ( v7 == -1 )
    *a3 = 0LL;
  else
    *a3 = (unsigned __int16)v7 | (unsigned __int64)(((unsigned int)(v8 != 0) + 2) << 16);
  return 0LL;
}
