/*
 * XREFs of ?SetHKSCSEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x180104AC0
 * Callers:
 *     ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x180109920 (-_Initialize@CCHTQuickIMEData@@EEAAJXZ.c)
 *     ?SetValue@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C960 (-SetValue@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHTIMEDataBase::SetHKSCSEnabled(CCHTIMEDataBase *this, char a2)
{
  int result; // eax
  const unsigned __int16 *v5; // rax

  result = 0;
  if ( a2 != *((_BYTE *)this + 12) )
  {
    v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 24LL))(this);
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", v5, a2);
    if ( result >= 0 )
      *((_BYTE *)this + 12) = a2;
  }
  return result;
}
