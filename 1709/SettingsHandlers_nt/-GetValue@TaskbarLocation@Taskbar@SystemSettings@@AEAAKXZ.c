/*
 * XREFs of ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ @ 0x1801AFDD4
 * Callers:
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801AF8A0 (-GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801AFE10 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801AF3A0 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801AFB40 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::GetValue(SystemSettings::Taskbar::TaskbarLocation *this)
{
  SystemSettings::Taskbar::MultimonEnabled *v2; // rcx
  __int64 result; // rax

  if ( (int)SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(this) < 0 )
    return 0LL;
  if ( !SystemSettings::Taskbar::MultimonEnabled::GetValue(v2) )
    return *((unsigned int *)this + 93);
  result = 4LL;
  if ( *((_DWORD *)this + 94) != 4 )
    return *((unsigned int *)this + 93);
  return result;
}
