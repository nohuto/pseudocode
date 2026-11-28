/*
 * XREFs of ?IUnknown_ReleaseBackReference@@YAJPEAUIUnknown@@@Z @ 0x1800DD274
 * Callers:
 *     ?RemoveBackReferences@CFSFolder@@UEAAJXZ @ 0x180423010 (-RemoveBackReferences@CFSFolder@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_ReleaseBackReference(struct IUnknown *a1)
{
  __int64 v1; // rdi
  int v2; // eax
  int v3; // esi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  if ( a1 )
  {
    v2 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_c938b119_d3ad_4d02_b5ee_164c2ec8160e,
           &v5);
    v1 = v5;
    v3 = v2;
  }
  else
  {
    v3 = -2147467259;
  }
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
