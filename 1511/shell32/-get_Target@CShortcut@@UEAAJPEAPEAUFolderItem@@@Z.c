/*
 * XREFs of ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180539C10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180533A54 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180539318 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShortcut::get_Target(CShortcut *this, struct FolderItem **a2)
{
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  const struct _GUID *v6; // r8
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 10) + 32LL))(
         *((_QWORD *)this + 10),
         &Src) )
  {
    return 2147500037LL;
  }
  result = CFolderItem_CreateFromIDList(0LL, Src, a2);
  if ( (int)result >= 0 )
  {
    if ( *((_DWORD *)this + 4) )
      return MakeSafeForScripting((struct IUnknown **)a2, v5, v6);
  }
  return result;
}
