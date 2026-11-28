/*
 * XREFs of ?_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18003A238
 * Callers:
 *     ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x180143650 (-v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Micro.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x180143650 (-v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Micro.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::_HorizontalNavigateFromIndex(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  LANGID ThreadUILanguage_0; // ax
  int v9; // eax
  int v10; // r9d
  bool v11; // zf
  __int64 v12; // r9
  __int64 (__fastcall *v13)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // rax

  ThreadUILanguage_0 = GetThreadUILanguage_0();
  v9 = IsBiDiLocale(ThreadUILanguage_0);
  v10 = 0;
  if ( v9 )
    v11 = a4 == 3;
  else
    v11 = a4 == 4;
  LOBYTE(v10) = !v11;
  v12 = (unsigned int)(v10 + 5);
  v13 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)a1 + 536LL);
  if ( v13 == CSwitchItemGrid::v_NavigateFromChildIndex )
    CSwitchItemGrid::v_NavigateFromChildIndex(a1, a2, a3, v12, 0);
  else
    v13(a1, a2, a3, v12, 0);
  return a2;
}
