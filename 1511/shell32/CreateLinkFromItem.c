/*
 * XREFs of CreateLinkFromItem @ 0x180432CFC
 * Callers:
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x180480460 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x1805998E8 (-s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLink.c)
 *     ?s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059B758 (-s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SetLinkFlags @ 0x18043314C (SetLinkFlags.c)
 */

__int64 __fastcall CreateLinkFromItem(
        __int64 a1,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF

  *a6 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellLink,
               0LL,
               &GUID_000214f9_0000_0000_c000_000000000046,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    if ( a4 )
      Instance = SetLinkFlags(*(_QWORD *)SecuritySet, a3, a4);
    if ( Instance >= 0 )
    {
      ppidl = 0LL;
      Instance = SHGetIDListFromObject(a2, &ppidl);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST))(**(_QWORD **)SecuritySet + 40LL))(
                     *(_QWORD *)SecuritySet,
                     ppidl);
        if ( Instance >= 0 )
          Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))SecuritySet)(
                       *(_QWORD *)SecuritySet,
                       &GUID_000214f9_0000_0000_c000_000000000046,
                       a6);
        CoTaskMemFree(ppidl);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
