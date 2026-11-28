/*
 * XREFs of wcscmp_0 @ 0x18000BBEC
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x1800027C0 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180005CA0 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x1800077D0 (-LicenseCheck@@YAHXZ.c)
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x18001910C (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
