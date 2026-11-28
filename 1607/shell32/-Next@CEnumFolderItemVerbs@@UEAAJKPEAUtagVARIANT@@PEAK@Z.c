/*
 * XREFs of ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180505360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x180504944 (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180509DF4 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CEnumFolderItemVerbs::Next(
        CEnumFolderItemVerbs *this,
        int a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  unsigned int v4; // r14d
  struct tagVARIANT *v6; // rsi
  int v7; // ebp
  UINT MenuItemID; // eax
  int SafeForScripting; // eax
  struct IUnknown *v12; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v6 = a3;
  v7 = a2;
  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147500035LL;
  }
  if ( !a3 || *((_DWORD *)this + 7) >= (unsigned int)GetMenuItemCount(*(HMENU *)(*((_QWORD *)this + 4) + 88LL)) )
    return 1LL;
  while ( *((_DWORD *)this + 7) < (unsigned int)GetMenuItemCount(*(HMENU *)(*((_QWORD *)this + 4) + 88LL)) && v7 )
  {
    MenuItemID = GetMenuItemID(*(HMENU *)(*((_QWORD *)this + 4) + 88LL), *((_DWORD *)this + 7));
    SafeForScripting = CFolderItemVerb_Create(
                         *((struct CFolderItemVerbs **)this + 4),
                         MenuItemID,
                         (struct FolderItemVerb **)&v12);
    if ( SafeForScripting >= 0 && *((_DWORD *)this + 4) )
      SafeForScripting = MakeSafeForScripting(&v12);
    ++*((_DWORD *)this + 7);
    if ( SafeForScripting >= 0 )
    {
      ++v4;
      v6->llVal = (LONGLONG)v12;
      v6->vt = 9;
      ++v6;
      --v7;
    }
  }
  if ( a4 )
    *a4 = v4;
  return 0LL;
}
