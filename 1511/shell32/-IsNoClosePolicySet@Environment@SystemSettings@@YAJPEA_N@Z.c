/*
 * XREFs of ?IsNoClosePolicySet@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18001BE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsNoClosePolicySet(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = (unsigned int)SHWindowsPolicy(&POLID_NoClose) != 0;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
