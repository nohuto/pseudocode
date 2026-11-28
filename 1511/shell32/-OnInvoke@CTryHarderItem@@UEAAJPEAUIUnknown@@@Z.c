/*
 * XREFs of ?OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z @ 0x1805078E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180507828 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItem::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  CTryHarderItem *v4; // rcx
  HRESULT Service; // esi
  __int64 v6; // rbx
  unsigned int BrowserFlags; // eax
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF

  Service = IUnknown_QueryService(
              this[2],
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_000214e2_0000_0000_c000_000000000046,
              (void **)&v9);
  if ( Service >= 0 )
  {
    v6 = *v9;
    BrowserFlags = CTryHarderItem::GetBrowserFlags(v4, a2);
    Service = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, _QWORD))(v6 + 88))(v9, this[4], BrowserFlags);
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
  }
  return (unsigned int)Service;
}
