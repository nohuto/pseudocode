/*
 * XREFs of ?_WriteFailOnWrongSize@@YAJPEAUIStream@@PEBXK@Z @ 0x18057C384
 * Callers:
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x180413FD0 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z @ 0x18057C100 (-WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _WriteFailOnWrongSize(struct IStream *a1, const void *a2, int a3)
{
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  result = ((__int64 (__fastcall *)(struct IStream *, const void *, __int64, int *))a1->lpVtbl->Write)(a1, a2, 4LL, &v4);
  if ( (int)result >= 0 )
    return v4 != 4 ? 0x80004005 : 0;
  return result;
}
