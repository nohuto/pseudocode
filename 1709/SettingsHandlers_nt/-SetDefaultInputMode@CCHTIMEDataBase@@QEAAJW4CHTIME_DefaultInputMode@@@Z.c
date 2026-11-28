/*
 * XREFs of ?SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z @ 0x18012FE04
 * Callers:
 *     ?HandleNotification@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180107FF0 (-HandleNotification@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotifica.c)
 *     ?HandleNotification@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801080A0 (-HandleNotification@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotificatio.c)
 *     ?SetSelectedIndex@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180116A10 (-SetSelectedIndex@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180136180 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHTIMEDataBase::SetDefaultInputMode(_DWORD *a1, unsigned int a2)
{
  int result; // eax
  const unsigned __int16 *v5; // rax

  result = 0;
  if ( a2 != a1[4] )
  {
    if ( a2 <= 1 )
    {
      v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 48LL))(a1);
      result = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", v5, a2);
      if ( result >= 0 )
        a1[4] = a2;
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
