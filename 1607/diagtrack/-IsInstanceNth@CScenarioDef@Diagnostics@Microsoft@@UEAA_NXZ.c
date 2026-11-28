/*
 * XREFs of ?IsInstanceNth@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800D2B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CScenarioDef::IsInstanceNth(Microsoft::Diagnostics::CScenarioDef *this)
{
  bool result; // al
  int v3; // ecx

  result = 0;
  v3 = *((_DWORD *)this + 102);
  if ( v3 == *((_DWORD *)this + 103) )
  {
    result = 1;
    *((_DWORD *)this + 102) = 1;
  }
  else
  {
    *((_DWORD *)this + 102) = v3 + 1;
  }
  return result;
}
