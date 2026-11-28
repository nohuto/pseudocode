/*
 * XREFs of IsItemIndexed @ 0x1804FE9A8
 * Callers:
 *     IsFastLocation @ 0x1804FE8A8 (IsFastLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 IsItemIndexed(__int64 a1, unsigned int a2, _DWORD *a3, ...)
{
  HRESULT Instance; // esi
  LPVOID v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, LPVOID);
  *a3 = 0;
  Instance = CoCreateInstance(&CLSID_IndexerTasks, 0LL, 3u, &GUID_817b682b_5d96_4c97_9d71_1cb8d5478201, (LPVOID *)va);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 a1,
                 a2,
                 a3,
                 0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
