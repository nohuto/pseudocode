/*
 * XREFs of ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x1800DC82C
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800E9610 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x18044398C (-_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IItemCollection_TriggerCountTask(struct IItemCollection *a1)
{
  unsigned int v1; // edi
  int v3; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[4]; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v5[8]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IItemCollection *, _QWORD, _QWORD, _BYTE *, int *, _BYTE *))(*(_QWORD *)a1 + 32LL))(
      a1,
      0LL,
      0LL,
      v5,
      &v3,
      v4);
    LOBYTE(v1) = v3 == 0;
  }
  return v1;
}
