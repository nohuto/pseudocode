/*
 * XREFs of ?_EnsureIntValueInStream@@YAJPEAUIStream@@H@Z @ 0x18057C1AC
 * Callers:
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z @ 0x18057C100 (-WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _EnsureIntValueInStream(struct IStream *a1, int a2)
{
  __int64 result; // rax
  struct IStreamVtbl *lpVtbl; // rax
  BOOL SecuritySet[10]; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = a2;
  v8 = 0LL;
  result = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *, int))a1->lpVtbl->Seek)(
             a1,
             0LL,
             1LL,
             &v8,
             180);
  if ( (int)result >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    v7 = 0;
    result = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, int *))lpVtbl->Read)(a1, &v6, 4LL, &v7);
    if ( (int)result < 0 )
      goto LABEL_6;
    if ( v7 == 4 )
      return result;
    if ( v7 )
      result = ((__int64 (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, v8, 0LL, 0LL);
    else
LABEL_6:
      result = 0LL;
    if ( (int)result >= 0 )
      return ((__int64 (__fastcall *)(struct IStream *, BOOL *, __int64, _QWORD))a1->lpVtbl->Write)(
               a1,
               SecuritySet,
               4LL,
               0LL);
  }
  return result;
}
