/*
 * XREFs of ?get_IsSetByGroupPolicy@StartSize@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1802058B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLauncherSizedForced@SharedStartModel@@YA_NXZ @ 0x180274CC8 (-IsLauncherSizedForced@SharedStartModel@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Start::StartSize::get_IsSetByGroupPolicy(
        SystemSettings::Start::StartSize *this,
        unsigned __int8 *a2)
{
  const CHAR *v3; // rdx
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( SharedStartModel::IsLauncherSizedForced(this) || SHWindowsPolicy(&POLID_NoSetTaskbar, v3) )
    v4 = 1;
  *a2 = v4;
  return 0LL;
}
