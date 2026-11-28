/*
 * XREFs of McGenEventRegister @ 0x1800BAE84
 * Callers:
 *     ATL_DllMain @ 0x1800BAA40 (ATL_DllMain.c)
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x1800BACFC (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  if ( *a4 )
    return 0;
  else
    return EtwEventRegister(a1, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
}
