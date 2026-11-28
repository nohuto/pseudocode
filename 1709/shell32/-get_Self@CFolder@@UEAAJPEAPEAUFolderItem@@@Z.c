/*
 * XREFs of ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18048F810
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x1800A6D80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18048AA80 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z @ 0x18048F5EC (-_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18048FB04 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolder::get_Self(CFolder *this, struct FolderItem **a2)
{
  signed int SafeForScripting; // ebx
  _WORD *v5; // rax
  const struct _ITEMID_CHILD *ID; // rax
  struct Folder *v8; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  SafeForScripting = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    v5 = (_WORD *)*((_QWORD *)this + 16);
    if ( v5 && *v5 )
    {
      SafeForScripting = CFolder::_ParentFolder(this, &v8);
      if ( SafeForScripting < 0 )
      {
        *a2 = 0LL;
        return (unsigned int)SafeForScripting;
      }
    }
    else
    {
      v8 = (struct Folder *)this;
      (*(void (__fastcall **)(CFolder *))(*(_QWORD *)this + 8LL))(this);
    }
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 16));
    SafeForScripting = CFolderItem_Create((struct CFolder *)v8, ID, a2);
    if ( SafeForScripting >= 0 && *((_DWORD *)this + 6) )
      SafeForScripting = MakeSafeForScripting((struct IUnknown **)a2);
    ((void (__fastcall *)(struct Folder *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)SafeForScripting;
}
