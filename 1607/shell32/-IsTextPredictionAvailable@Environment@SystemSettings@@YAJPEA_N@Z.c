/*
 * XREFs of ?IsTextPredictionAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180026FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z @ 0x1800272CC (-CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsTextPredictionAvailable(
        SystemSettings::Environment *this,
        bool *a2,
        const unsigned __int16 *a3)
{
  SystemSettings::Environment *v3; // rbx

  v3 = this;
  LOBYTE(this) = 1;
  *(_BYTE *)v3 = SystemSettings::Environment::CheckKeyboardCapability(this, (bool)L"ShowTextPrediction", a3);
  return 0LL;
}
