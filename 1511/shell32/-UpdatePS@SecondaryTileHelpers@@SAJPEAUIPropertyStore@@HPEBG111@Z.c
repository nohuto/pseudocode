/*
 * XREFs of ?UpdatePS@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@HPEBG111@Z @ 0x18058E02C
 * Callers:
 *     ?CopyFileAndUpdatePS@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@HPEBG111@Z @ 0x18058CD90 (-CopyFileAndUpdatePS@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@HPEBG111@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SecondaryTileHelpers::UpdatePS(
        struct IPropertyStore *a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  __int64 v8; // rbp
  __int64 result; // rax
  struct IPropertyStoreVtbl *lpVtbl; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v12; // [rsp+28h] [rbp-30h]

  v12 = a6;
  LOWORD(SecuritySet) = 31;
  v8 = 3LL * a2;
  result = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, BOOL *))a1->lpVtbl->SetValue)(
             a1,
             *(&off_1806AC4A0 + 3 * a2),
             &SecuritySet);
  if ( (int)result >= 0 )
  {
    if ( a4 )
    {
      lpVtbl = a1->lpVtbl;
      LOWORD(SecuritySet) = 31;
      v12 = a4;
      return ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, BOOL *))lpVtbl->SetValue)(
               a1,
               *(&off_1806AC4A0 + v8 + 1),
               &SecuritySet);
    }
  }
  return result;
}
