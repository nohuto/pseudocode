/*
 * XREFs of ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z @ 0x18001492C
 * Callers:
 *     ?GetState@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800148C0 (-GetState@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18042F370 (-GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C39FC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall _IsCopyMoveToAllowed(struct IShellItemArray *a1, __int64 a2, unsigned __int8 a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+34h] [rbp-14h] BYREF

  result = 0LL;
  *a4 = 1;
  if ( a1 )
  {
    result = IShellItemArray_GetEstimatedCount(a1, &v9);
    if ( (int)result >= 0 )
    {
      if ( v9 )
      {
        v8 = (a3 ^ 1) + 1;
        result = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, _QWORD, int *))a1->lpVtbl->GetAttributes)(
                   a1,
                   1LL,
                   v8,
                   &v10);
        if ( (int)result >= 0 && v10 == v8 )
          *a4 = 0;
      }
    }
  }
  return result;
}
