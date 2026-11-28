/*
 * XREFs of ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180290DF0
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180291558 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z @ 0x18028F548 (-IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x180292364 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_InitAutoComplete(LPVOID *this, HWND a2)
{
  struct IUnknown **v2; // r14
  HRESULT Instance; // esi
  unsigned int v6; // ebp
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (struct IUnknown **)(this + 5);
  Instance = CoCreateInstance(&CLSID_ACListISF, 0LL, 1u, &GUID_000214ea_0000_0000_c000_000000000046, this + 5);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_AutoComplete,
                 0LL,
                 1u,
                 &GUID_eac04bc0_3791_11d2_bb95_0060977b464c,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IUnknown *, _QWORD, _QWORD))(**(_QWORD **)SecuritySet
                                                                                            + 24LL))(
                   *(_QWORD *)SecuritySet,
                   a2,
                   *v2,
                   0LL,
                   0LL);
      v6 = 0;
      if ( SHRegGetBoolValueFromHKCUHKLM(
             L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
             L"Append Completion",
             0) )
      {
        v6 = 2;
      }
      if ( SHRegGetBoolValueFromHKCUHKLM(
             L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
             L"AutoSuggest",
             1) )
      {
        v6 |= 1u;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 40LL))(*(_QWORD *)SecuritySet, v6);
      IUnknown_SetOptions(*v2);
      CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)this, 2u);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return (unsigned int)Instance;
}
