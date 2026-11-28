/*
 * XREFs of ControlExtractIcon_CreateInstance @ 0x180484518
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803A32D0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ControlExtractIcon_CreateInstance(char *a1, int a2, char a3, __int64 a4, __int64 a5)
{
  _DWORD *v9; // rax
  _DWORD *v10; // rdi
  int v11; // esi

  v9 = DirectUI::HAllocAndZero((DirectUI *)0x480);
  v10 = v9;
  if ( v9 )
  {
    v9[4] = 1;
    *(_QWORD *)v9 = &CCtrlExtIconBase::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v9 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
    v9[284] = -1;
    v9[285] = -1;
    *((_QWORD *)v9 + 141) = 0LL;
    *((_BYTE *)v9 + 1144) = 0;
    *((_WORD *)v9 + 10) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 1144) = a3;
    v10[284] = a2;
    v11 = StringCchCopyW((char *)v10 + 20, 554LL, a1);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, __int64))v10)(v10, a4, a5);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
