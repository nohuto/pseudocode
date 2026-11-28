/*
 * XREFs of ?ShutdownServices@CImmersiveSplashScreenCF@@UEAAJPEAUIProfferService@@@Z @ 0x18051A840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveSplashScreenCF::ShutdownServices(
        CImmersiveSplashScreenCF *this,
        struct IProfferService *a2)
{
  HRESULT result; // eax
  DWORD v4; // ecx

  result = 0;
  v4 = *((_DWORD *)this + 6);
  if ( v4 )
  {
    result = CoRevokeClassObject(v4);
    *((_DWORD *)this + 6) = 0;
  }
  return result;
}
