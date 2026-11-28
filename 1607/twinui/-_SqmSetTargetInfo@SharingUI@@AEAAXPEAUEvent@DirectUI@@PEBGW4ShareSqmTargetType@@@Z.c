/*
 * XREFs of ?_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z @ 0x1804FABAC
 * Callers:
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F8768 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F89FC (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SharingUI::_SqmSetTargetInfo(
        DirectUI::Element *a1,
        struct DirectUI::Element **a2,
        __int64 a3,
        int a4)
{
  __int64 result; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbp

  result = WinSqmIsOptedIn(a1);
  if ( (_DWORD)result )
  {
    if ( a4 == 1 )
      return (*(__int64 (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)a1 + 63) + 32LL))(*((_QWORD **)a1 + 63), a3);
    v9 = StrToID(L"ilPinnedApps");
    Descendent = DirectUI::Element::FindDescendent(a1, v9);
    v11 = StrToID(L"ilMFUApps");
    v12 = DirectUI::Element::FindDescendent(a1, v11);
    if ( DirectUI::Element::IsDescendent(Descendent, *a2) )
    {
      return (*(__int64 (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)a1 + 63) + 32LL))(*((_QWORD **)a1 + 63), a3);
    }
    else
    {
      DirectUI::Element::IsDescendent(v12, *a2);
      return (*(__int64 (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)a1 + 63) + 32LL))(*((_QWORD **)a1 + 63), a3);
    }
  }
  return result;
}
