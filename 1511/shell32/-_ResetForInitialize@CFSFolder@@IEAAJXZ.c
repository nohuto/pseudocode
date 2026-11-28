/*
 * XREFs of ?_ResetForInitialize@CFSFolder@@IEAAJXZ @ 0x180097128
 * Callers:
 *     ??1CFSFolder@@MEAA@XZ @ 0x1800969FC (--1CFSFolder@@MEAA@XZ.c)
 *     ?InitNew@CFSFolder@@UEAAJXZ @ 0x180421A40 (-InitNew@CFSFolder@@UEAAJXZ.c)
 *     ?Initialize@CFSFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180421A60 (-Initialize@CFSFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180421E00 (-Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSFolder::_ResetForInitialize(CFSFolder *this)
{
  DWORD LastError; // esi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  bool v6; // zf
  OLECHAR *v8; // rcx
  OLECHAR *v9; // rcx

  LastError = GetLastError();
  CoTaskMemFree(*((LPVOID *)this + 54));
  v3 = (void *)*((_QWORD *)this + 57);
  *((_QWORD *)this + 54) = 0LL;
  LocalFree(v3);
  v4 = (void *)*((_QWORD *)this + 58);
  *((_QWORD *)this + 57) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 59);
  *((_QWORD *)this + 58) = 0LL;
  CoTaskMemFree(v5);
  v6 = (*((_BYTE *)this + 536) & 0x10) == 0;
  *((_QWORD *)this + 59) = 0LL;
  *((_DWORD *)this + 124) = -2;
  if ( v6 )
  {
    CoTaskMemFree(*((LPVOID *)this + 55));
    v8 = (OLECHAR *)*((_QWORD *)this + 56);
    *((_QWORD *)this + 55) = 0LL;
    SysFreeString(v8);
    *((_DWORD *)this + 125) = -1;
    *((_DWORD *)this + 134) &= ~0x200u;
    v9 = (OLECHAR *)*((_QWORD *)this + 66);
    *((_QWORD *)this + 56) = 0LL;
    *((_DWORD *)this + 131) = 0;
    *(GUID *)((char *)this + 504) = GUID_NULL;
    SysFreeString(v9);
    *((_QWORD *)this + 66) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 78);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 21) + 24LL))((char *)this + 168);
  SetLastError(LastError);
  return 0LL;
}
