/*
 * XREFs of ?_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180513DA0
 * Callers:
 *     SHCoCreateInstanceAndLoadFromFile @ 0x1804F2550 (SHCoCreateInstanceAndLoadFromFile.c)
 *     CoCreateInstanceAndLoadFromFile @ 0x180513E74 (CoCreateInstanceAndLoadFromFile.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _AndLoadFromFile(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // r14
  int v8; // esi

  v5 = a5;
  *a5 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void ***))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_0000010b_0000_0000_c000_000000000046,
         &a5);
  if ( v8 >= 0 )
  {
    v8 = (*((__int64 (__fastcall **)(void **, const unsigned __int16 *, _QWORD))*a5 + 5))(a5, a2, 0LL);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*a5)(a5, a4, v5);
    (*((void (__fastcall **)(void **))*a5 + 2))(a5);
  }
  return (unsigned int)v8;
}
