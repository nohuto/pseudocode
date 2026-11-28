/*
 * XREFs of ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x1801FF15C
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180122AA8 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x1800BA114 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x1801FF11C (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 */

__int64 __fastcall CAddALanguageData::CreateInstance(struct CAddALanguageData **a1)
{
  struct CAddALanguageData *v2; // rax
  int v3; // ebx

  v2 = (struct CAddALanguageData *)operator new(0x440uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *((_QWORD *)v2 + 130) = 0LL;
    *((_QWORD *)v2 + 131) = 0LL;
    *((_QWORD *)v2 + 132) = 0LL;
    *((_QWORD *)v2 + 133) = 0LL;
    *((_QWORD *)v2 + 134) = 0LL;
    *((_QWORD *)v2 + 135) = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  v3 = -2147024882;
  if ( v2 )
  {
    v3 = CAddALanguageData::ClearFilters(v2);
    if ( v3 < 0 )
    {
      if ( *a1 )
        CAddALanguageData::`scalar deleting destructor'(*a1);
      *a1 = 0LL;
    }
  }
  return (unsigned int)v3;
}
