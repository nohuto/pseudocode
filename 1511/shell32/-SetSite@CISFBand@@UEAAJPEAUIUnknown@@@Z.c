/*
 * XREFs of ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x180541B50
 * Callers:
 *     ?SetSite@CQuickLinks@@UEAAJPEAUIUnknown@@@Z @ 0x18053FC10 (-SetSite@CQuickLinks@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z @ 0x18011E770 (-SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     SHIsSameObject @ 0x1801209AC (SHIsSameObject.c)
 *     ?_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z @ 0x180542E0C (-_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z.c)
 *     ?CreateIShellBandProxyAndSetSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIShellBandProxy@@PEAPEAX@Z @ 0x18054B388 (-CreateIShellBandProxyAndSetSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIShellBandProxy@@PEAPEAX@Z.c)
 */

__int64 __fastcall CISFBand::SetSite(CISFBand *this, struct IUnknown *a2)
{
  __int64 *v3; // rbx
  CISFBand *v5; // rcx
  char *v6; // rdx
  _QWORD *v7; // rdi
  __int64 v8; // r14
  const struct _GUID *v9; // rdx
  void **v10; // r9

  v3 = (__int64 *)((char *)this + 504);
  if ( (unsigned int)SHIsSameObject(*((struct IUnknown **)this + 63), *((struct IUnknown **)this + 62)) )
    SafeRelease<IShellFolder3>(v3);
  else
    CISFBand::_ReleaseMenuPopup(v5, (struct IMenuPopup **)v3);
  CToolBand::SetSite(this, a2);
  if ( *((_QWORD *)this + 1) )
  {
    if ( !*((_QWORD *)this + 43) )
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 13) + 56LL))(
        (char *)this + 104,
        *((_QWORD *)this + 10));
    v6 = (char *)this + 16;
  }
  else
  {
    v6 = 0LL;
  }
  IUnknown_SetOwner(*((_QWORD *)this + 40), v6);
  v7 = (_QWORD *)((char *)this + 544);
  v8 = *((_QWORD *)this + 68);
  if ( v8 && (*((_DWORD *)this + 128) & 0x400) != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(*((_QWORD *)this + 68), 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 68);
  *((_DWORD *)this + 128) &= ~0x400u;
  if ( this != (CISFBand *)-544LL )
  {
    if ( *v7 )
      return 0LL;
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_IBandProxy,
      &GUID_924502a7_cc8e_4f60_ae1f_f70c0a2b7a7c,
      (void **)this + 68);
  }
  if ( !*v7 && (int)CreateIShellBandProxyAndSetSite(a2, v9, (struct IShellBandProxy **)this + 68, v10) >= 0 )
    *((_DWORD *)this + 128) |= 0x400u;
  return 0LL;
}
