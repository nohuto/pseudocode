/*
 * XREFs of ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z @ 0x18015AD74
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18015AB90 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinList::LoadShellLink(CPinList *this, struct PINENTRY *a2, struct IShellLinkW **a3)
{
  _QWORD *v3; // r14
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-48h] BYREF

  v3 = (_QWORD *)((char *)a2 + 8);
  if ( *((_QWORD *)a2 + 1) )
  {
    Instance = 0;
  }
  else if ( *((_DWORD *)a2 + 6) )
  {
    Instance = CoCreateInstance(
                 &CLSID_ShellLink,
                 0LL,
                 3u,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 40LL))(
                   *((_QWORD *)this + 1),
                   *((_QWORD *)a2 + 2),
                   0LL,
                   0LL);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 40LL))(
                     *(_QWORD *)SecuritySet,
                     *((_QWORD *)this + 1));
        if ( Instance >= 0 )
          Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))SecuritySet)(
                       *(_QWORD *)SecuritySet,
                       &GUID_000214f9_0000_0000_c000_000000000046,
                       v3);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  else
  {
    Instance = -2147467259;
  }
  *a3 = (struct IShellLinkW *)*v3;
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 8LL))(*v3);
    return 0;
  }
  return (unsigned int)Instance;
}
