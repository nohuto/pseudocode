/*
 * XREFs of ?IsHomeSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805442F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_PERSONAL@@YAHXZ @ 0x180507B40 (-IsOS_OS_PERSONAL@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsHomeSKU(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = IsOS_OS_PERSONAL();
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
