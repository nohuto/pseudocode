/*
 * XREFs of ?SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z @ 0x18011EF00
 * Callers:
 *     ?SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z @ 0x180555770 (-SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::SetSite(CMenuToolbarBase *this, struct IUnknown *a2)
{
  __int64 v4; // rcx
  int v5; // eax

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
         a2,
         &CLSID_MenuBand,
         (char *)this + 32) >= 0 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->Release)(a2);
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 + 304);
    *((_DWORD *)this + 28) &= ~2u;
    *((_DWORD *)this + 28) |= 2 * ((v5 & 0x20000000) == 0);
    *((_DWORD *)this + 28) ^= (*((_DWORD *)this + 28) ^ (4 * ((*(unsigned __int8 *)(v4 + 304) >> 2) & 1))) & 4;
  }
  else
  {
    *((_DWORD *)this + 28) = *((_DWORD *)this + 28) & 0xFFFFFFF9 | 2;
  }
  return 0LL;
}
