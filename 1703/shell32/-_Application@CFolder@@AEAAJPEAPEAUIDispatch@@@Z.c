/*
 * XREFs of ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z @ 0x1800F933C
 * Callers:
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1800F9450 (-get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     CShellDispatch_CreateInstance @ 0x180023180 (CShellDispatch_CreateInstance.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18048D0A8 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolder::_Application(CFolder *this, struct IDispatch **a2)
{
  signed int Instance; // ebx

  Instance = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    Instance = CShellDispatch_CreateInstance(0LL, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(*a2, *((IUnknown **)this + 11));
      if ( *((_DWORD *)this + 6) )
        return (unsigned int)MakeSafeForScripting(a2);
    }
  }
  return (unsigned int)Instance;
}
