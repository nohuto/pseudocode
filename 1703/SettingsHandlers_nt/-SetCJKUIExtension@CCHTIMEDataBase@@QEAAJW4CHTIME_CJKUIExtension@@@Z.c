/*
 * XREFs of ?SetCJKUIExtension@CCHTIMEDataBase@@QEAAJW4CHTIME_CJKUIExtension@@@Z @ 0x180103E04
 * Callers:
 *     ?SetSelectedIndex@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BFC0 (-SetSelectedIndex@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18010B0F0 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHTIMEDataBase::SetCJKUIExtension(_DWORD *a1, unsigned int a2)
{
  int result; // eax
  const unsigned __int16 *v5; // rax

  result = 0;
  if ( a2 != a1[2] )
  {
    if ( a2 <= 2 )
    {
      v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL))(a1);
      result = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", v5, a2);
      if ( result >= 0 )
        a1[2] = a2;
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
