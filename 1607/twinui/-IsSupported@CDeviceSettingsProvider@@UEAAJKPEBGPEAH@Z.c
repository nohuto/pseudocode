/*
 * XREFs of ?IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x1804C4CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1804C4A30 (-Initialize@CDeviceSettingsProvider@@AEAAJK@Z.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::IsSupported(
        CDeviceSettingsProvider *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v4; // ebx
  HRESULT result; // eax

  v4 = 0;
  *a4 = 0;
  if ( !a3 )
    return -2147024809;
  result = CDeviceSettingsProvider::Initialize(this, a2);
  if ( result >= 0 )
  {
    LOBYTE(v4) = *((_DWORD *)this + 14) != 0;
    *a4 = v4;
  }
  return result;
}
