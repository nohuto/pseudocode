/*
 * XREFs of ?get_IsEnabled@StartSize@Start@SystemSettings@@UEAAJPEAE@Z @ 0x180205740
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLauncherSizedForced@SharedStartModel@@YA_NXZ @ 0x180274CC8 (-IsLauncherSizedForced@SharedStartModel@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Start::StartSize::get_IsEnabled(SystemSettings::Start::StartSize *this, bool *a2)
{
  const CHAR *v3; // rdx
  bool v4; // bl

  v4 = 0;
  if ( !SharedStartModel::IsLauncherSizedForced(this) )
    v4 = !SHWindowsPolicy(&POLID_NoSetTaskbar, v3);
  *a2 = v4;
  return 0LL;
}
