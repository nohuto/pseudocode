/*
 * XREFs of ?IsKeyboardCasingAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180013190
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z @ 0x180013218 (-CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsKeyboardCasingAllowed(
        SystemSettings::Environment *this,
        bool *a2,
        const unsigned __int16 *a3)
{
  SystemSettings::Environment *v3; // rbx

  v3 = this;
  LOBYTE(this) = 1;
  *(_BYTE *)v3 = SystemSettings::Environment::CheckKeyboardCapability(this, (bool)L"ShowCasing", a3);
  return 0LL;
}
