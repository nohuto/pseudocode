/*
 * XREFs of ?_EnsureIntValueInStream@@YAJPEAUIStream@@H@Z @ 0x1804BC414
 * Callers:
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z @ 0x1804BC370 (-WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _EnsureIntValueInStream(struct IStream *a1, int a2)
{
  __int64 result; // rax
  struct IStreamVtbl *lpVtbl; // rax
  int v5[6]; // [rsp+30h] [rbp-18h] BYREF
  char v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = a2;
  v5[0] = 180;
  v8 = 0LL;
  result = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a1->lpVtbl->Seek)(a1, 0LL, 1LL, &v8);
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
      return ((__int64 (__fastcall *)(struct IStream *, int *, __int64))a1->lpVtbl->Write)(a1, v5, 4LL);
  }
  return result;
}
