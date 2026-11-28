/*
 * XREFs of ?EnablePolicyOverride@ViewPinUnpinController@@UEAAJ_N@Z @ 0x180186540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewPinUnpinController::EnablePolicyOverride(ViewPinUnpinController *this, char a2)
{
  *((_BYTE *)this + 40) = a2;
  return 0LL;
}
