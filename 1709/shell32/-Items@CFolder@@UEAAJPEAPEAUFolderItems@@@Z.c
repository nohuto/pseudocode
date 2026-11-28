/*
 * XREFs of ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z @ 0x18048EEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18048FB04 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x18048FC88 (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
 */

__int64 __fastcall CFolder::Items(CFolder *this, struct FolderItems **a2)
{
  signed int v4; // ebx

  *a2 = 0LL;
  v4 = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    v4 = CFolderItems_Create(this, 0, a2);
    if ( v4 >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, *((IUnknown **)this + 11));
      if ( *((_DWORD *)this + 6) )
        return (unsigned int)MakeSafeForScripting((struct IUnknown **)a2);
    }
  }
  return (unsigned int)v4;
}
