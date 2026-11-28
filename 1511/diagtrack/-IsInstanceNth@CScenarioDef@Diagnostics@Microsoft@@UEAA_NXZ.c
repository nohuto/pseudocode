/*
 * XREFs of ?IsInstanceNth@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180067320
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
  v3 = *((_DWORD *)this + 92);
  if ( v3 == *((_DWORD *)this + 93) )
  {
    result = 1;
    *((_DWORD *)this + 92) = 1;
  }
  else
  {
    *((_DWORD *)this + 92) = v3 + 1;
  }
  return result;
}
