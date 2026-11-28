/*
 * XREFs of midiOutOpen @ 0x1800D0710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

MMRESULT __stdcall midiOutOpen(
        LPHMIDIOUT phmo,
        UINT uDeviceID,
        DWORD_PTR dwCallback,
        DWORD_PTR dwInstance,
        DWORD fdwOpen)
{
  if ( !phmo )
    return 11;
  *phmo = 0LL;
  return 1;
}
