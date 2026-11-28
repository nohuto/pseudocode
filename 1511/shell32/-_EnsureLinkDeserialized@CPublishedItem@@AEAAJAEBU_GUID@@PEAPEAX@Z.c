/*
 * XREFs of ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804807E0
 * Callers:
 *     ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047E630 (-GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18047FF30 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x180480DC4 (-_ShouldUseShortcut@CPublishedItem@@AEAAHXZ.c)
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1800D4DBC (INamedPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DeserializeTextToLink @ 0x180432E1C (DeserializeTextToLink.c)
 */

__int64 __fastcall CPublishedItem::_EnsureLinkDeserialized(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rdi
  __int64 v6; // rdx
  int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_QWORD *)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  String = INamedPropertyStore_GetString(*((_QWORD *)this + 5), (__int64)L"serializedLink", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = DeserializeTextToLink((__int64)pv, v6, v3);
    CoTaskMemFree(pv);
    if ( String >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  }
  return (unsigned int)String;
}
