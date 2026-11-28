/*
 * XREFs of ?Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z @ 0x1804886F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x180487E3C (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18048D0A8 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::Item(CFolderItemVerbs *this, struct tagVARIANT *a2, struct IUnknown **a3)
{
  unsigned int v6; // ebx
  struct tagVARIANT *pvarVal; // rax
  int v8; // edi
  LONG lVal; // r14d
  UINT MenuItemID; // eax

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  v6 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    if ( a2->vt == 16396 )
    {
      pvarVal = a2->pvarVal;
      if ( pvarVal )
        *a2 = *pvarVal;
    }
    if ( a2->vt == 2 )
    {
      a2->lVal = a2->iVal;
    }
    else if ( a2->vt != 3 )
    {
      v8 = -2147467263;
LABEL_14:
      if ( *a3 && *((_DWORD *)this + 4) )
      {
        return (unsigned int)MakeSafeForScripting(a3);
      }
      else
      {
        v6 = v8;
        if ( v8 != -2147467263 )
          return 0;
      }
      return v6;
    }
    v8 = v6;
    if ( a2->lVal >= 0 )
    {
      lVal = a2->lVal;
      if ( lVal <= GetMenuItemCount(*((HMENU *)this + 11)) )
      {
        MenuItemID = GetMenuItemID(*((HMENU *)this + 11), lVal);
        CFolderItemVerb_Create(this, MenuItemID, (struct FolderItemVerb **)a3);
      }
    }
    goto LABEL_14;
  }
  return v6;
}
