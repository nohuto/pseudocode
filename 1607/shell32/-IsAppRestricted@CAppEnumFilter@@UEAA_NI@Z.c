/*
 * XREFs of ?IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z @ 0x180125DC0
 * Callers:
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F16E0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IsNoSetFoldersEnabled@CAppEnumFilter@@SA_NXZ @ 0x180125EE0 (-IsNoSetFoldersEnabled@CAppEnumFilter@@SA_NXZ.c)
 *     ?IsNoRunEnabled@CAppEnumFilter@@SA_NXZ @ 0x180125F10 (-IsNoRunEnabled@CAppEnumFilter@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CAppEnumFilter::IsAppRestricted(CAppEnumFilter *this, unsigned int a2)
{
  char v2; // r8
  __int64 v5; // rbx
  __int64 v6; // rdx
  bool (*v7)(void); // rax
  char IsNoRunEnabled; // al

  v2 = 0;
  if ( a2 < 3 )
  {
    v5 = a2;
    v6 = *((unsigned int *)this + a2 + 4);
    if ( (_DWORD)v6 )
    {
      return (_DWORD)v6 == 1;
    }
    else
    {
      v7 = (bool (*)(void))*((_QWORD *)&CAppEnumFilter::c_rgAppRestrictionItems + 3 * v5);
      if ( v7 == CAppEnumFilter::IsNoRunEnabled )
      {
        IsNoRunEnabled = CAppEnumFilter::IsNoRunEnabled();
      }
      else if ( v7 == CAppEnumFilter::IsNoSetFoldersEnabled )
      {
        IsNoRunEnabled = CAppEnumFilter::IsNoSetFoldersEnabled();
      }
      else
      {
        IsNoRunEnabled = ((__int64 (__fastcall *)(bool (*)(void), __int64, _QWORD))v7)(
                           CAppEnumFilter::IsNoSetFoldersEnabled,
                           v6,
                           0LL);
      }
      v2 = IsNoRunEnabled;
      *((_DWORD *)this + v5 + 4) = 2 - (IsNoRunEnabled != 0);
    }
  }
  return v2;
}
