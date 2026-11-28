/*
 * XREFs of ?SetSpellCheckerOptionItemValue@CTextServicesData@@QEAAJPEBGE@Z @ 0x1801641F4
 * Callers:
 *     ?SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800FBD60 (-SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800FBE00 (-SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTextServicesData::SetSpellCheckerOptionItemValue(CTextServicesData *this, const WCHAR *a2, char a3)
{
  unsigned __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned int v8; // edi
  __int64 v9; // r8

  v3 = *((_QWORD *)this + 13);
  v4 = 0LL;
  v8 = -2147023728;
  if ( v3 )
  {
    while ( CompareStringOrdinal(a2, -1, **(LPCWCH **)(*((_QWORD *)this + 12) + 8 * v4), -1, 0) != 2 )
    {
      if ( ++v4 >= v3 )
        return v8;
    }
    LOBYTE(v9) = a3;
    return (*(unsigned int (__fastcall **)(_QWORD, const WCHAR *, __int64))(**((_QWORD **)this + 3) + 48LL))(
             *((_QWORD *)this + 3),
             a2,
             v9);
  }
  return v8;
}
