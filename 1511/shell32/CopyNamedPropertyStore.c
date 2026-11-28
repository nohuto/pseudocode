/*
 * XREFs of CopyNamedPropertyStore @ 0x1805114BC
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804D3094 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CopyNamedPropertyStore(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  unsigned int i; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+78h] [rbp+38h] BYREF
  BSTR bstrString; // [rsp+80h] [rbp+40h] BYREF

  v2 = *a2;
  v9 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v2 + 40))(a2, &v9);
  for ( i = 0; v5 >= 0; ++i )
  {
    if ( i >= v9 )
      break;
    v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, BSTR *))(*a2 + 48))(a2, i, &bstrString);
    if ( v5 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v5 = (*(__int64 (__fastcall **)(__int64 *, BSTR, PROPVARIANT *))(*a2 + 24))(a2, bstrString, &pvar);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)a1 + 32LL))(a1, bstrString, &pvar);
        PropVariantClear(&pvar);
      }
      SysFreeString(bstrString);
    }
  }
  return (unsigned int)v5;
}
