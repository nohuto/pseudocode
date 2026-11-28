/*
 * XREFs of ?SetAssociatedPhraseEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x18012F8BC
 * Callers:
 *     ?SetValue@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117490 (-SetValue@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHTIMEDataBase::SetAssociatedPhraseEnabled(CCHTIMEDataBase *this, char a2)
{
  int result; // eax
  const unsigned __int16 *v5; // rax

  result = 0;
  if ( a2 != *((_BYTE *)this + 14) )
  {
    v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 40LL))(this);
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", v5, a2);
    if ( result >= 0 )
      *((_BYTE *)this + 14) = a2;
  }
  return result;
}
