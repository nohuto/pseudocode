/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18007D018
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x180359448 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18007C830 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18007D128 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007D480 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18007D9D8 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetMenuString(
        struct _DSA **this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  BOOL v5; // esi
  struct _DSA *v9; // rcx
  _QWORD **ItemPtr; // rax
  int v11; // eax
  void *v12; // rcx
  int v13; // eax
  const unsigned __int16 *Verb; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2) >= 0
    && (unsigned int)CRegistryVerbsContextMenu::_IsVisible((CRegistryVerbsContextMenu *)this, (a3 >> 8) & 1, a2) )
  {
    *(_QWORD *)SecuritySet = 0LL;
    CRegistryVerbsContextMenu::_GetShellItemArray(
      (CRegistryVerbsContextMenu *)this,
      (struct IShellItemArray **)SecuritySet);
    if ( (a3 & 0x800) != 0 )
    {
      Verb = CRegistryVerbsContextMenu::_GetVerb(this, a2);
      v5 = (int)StringCchCopyW(a4, 0x50uLL, Verb) >= 0;
    }
    else
    {
      v9 = this[15];
      pv = 0LL;
      ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(v9, a2);
      v11 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, LPVOID *))(*ItemPtr[18] + 24LL))(
              ItemPtr[18],
              *(_QWORD *)SecuritySet,
              &pv);
      v12 = pv;
      if ( v11 >= 0 && *(_WORD *)pv )
      {
        v13 = StringCchCopyW(a4, 0x50uLL, (const unsigned __int16 *)pv);
        v12 = pv;
        v5 = v13 >= 0;
      }
      pv = 0LL;
      CoTaskMemFree(v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  }
  return v5;
}
