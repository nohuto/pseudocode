/*
 * XREFs of ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800954E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800713C0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x1800953D4 (-InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::SetValue(
        SystemSettings::ShellMode::ShellModeConfig *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 result; // rax
  unsigned int v5; // esi
  unsigned int i; // edi
  const WCHAR *v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  result = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( (int)result >= 0 )
    {
      v5 = 3;
      for ( i = 0; i < 3; ++i )
      {
        v7 = (const WCHAR *)*((_QWORD *)this + 3 * i + 27);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v7, -1, StringRawBuffer, -1, 0) == 2 )
        {
          v5 = i;
          break;
        }
      }
      result = v5 >= 3 ? 0x80004005 : 0;
      if ( v5 < 3 )
      {
        v9 = v5;
        result = _RegSetKeyValue(
                   HKEY_CURRENT_USER,
                   (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                   (const WCHAR *)L"ConvertibleSlateModePromptPreference",
                   4u,
                   (BYTE *)&v9,
                   4u);
        if ( (int)result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
    }
  }
  return result;
}
