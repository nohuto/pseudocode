/*
 * XREFs of GetKeyArrayFromPropertyKeyStore @ 0x1804F2DD0
 * Callers:
 *     ExpandAndResolveCondition @ 0x180501B80 (ExpandAndResolveCondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall GetKeyArrayFromPropertyKeyStore(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v6; // ebx
  HLOCAL v7; // rsi
  unsigned int v8; // ebp
  int v9; // eax
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 24LL))(a1, &v12);
  if ( v6 >= 0 )
  {
    hMem = 0LL;
    if ( is_mul_ok(v12, 0x14uLL) )
    {
      v6 = CTLocalAllocPolicy::Alloc((void *)v12, 64, 20LL * v12, &hMem);
      if ( v6 >= 0 )
      {
        v7 = hMem;
        v8 = 0;
        while ( 1 )
        {
          v9 = v12;
          if ( (int)v8 >= v12 )
            break;
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 32LL))(
                  a1,
                  v8,
                  (__int64)v7 + 20 * (int)v8);
          ++v8;
          v6 = v10;
          if ( v10 < 0 )
          {
            v9 = v12;
            break;
          }
        }
        if ( v6 >= 0 )
        {
          *a3 = v9;
          *a2 = v7;
          v7 = 0LL;
        }
        LocalFree(v7);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v6;
}
