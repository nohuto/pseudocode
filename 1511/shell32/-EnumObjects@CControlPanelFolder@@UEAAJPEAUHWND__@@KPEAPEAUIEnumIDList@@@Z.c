/*
 * XREFs of ?EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180109250
 * Callers:
 *     <none>
 * Callees:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1800611A4 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CControlPanelFolder::EnumObjects(
        CControlPanelFolder *this,
        HWND a2,
        const struct _GUID *a3,
        struct IEnumIDList **a4)
{
  struct IRegItemCustomAttributes *v4; // rdx
  __int64 result; // rax

  v4 = 0LL;
  *a4 = 0LL;
  result = 1LL;
  if ( ((unsigned __int8)a3 & 0x40) != 0 )
  {
    if ( this != (CControlPanelFolder *)32 )
      v4 = (CControlPanelFolder *)((char *)this + 32);
    return CControlPanelEnum_CreateInstance((unsigned int)a3, v4, a3, (void **)a4);
  }
  return result;
}
