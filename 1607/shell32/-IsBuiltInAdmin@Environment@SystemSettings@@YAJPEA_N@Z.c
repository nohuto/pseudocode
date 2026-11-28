/*
 * XREFs of ?IsBuiltInAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180026CF0
 * Callers:
 *     ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180027050 (-ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x180026D14 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsBuiltInAdmin(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = (unsigned int)SHIsCurrentAccountBuiltInAdmin() != 0;
  return 0LL;
}
