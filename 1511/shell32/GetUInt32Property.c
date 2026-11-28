/*
 * XREFs of GetUInt32Property @ 0x180153880
 * Callers:
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18014078C (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046C158 (-ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetUInt32Property(__int64 a1, __int64 a2, __int64 a3, ULONG *a4)
{
  int v5; // ebx
  VARIANT varIn; // [rsp+20h] [rbp-38h] BYREF

  memset(&varIn, 0, sizeof(varIn));
  *a4 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, VARIANT *))(*(_QWORD *)a1 + 136LL))(a1, a2, a3, &varIn);
  if ( v5 >= 0 )
  {
    v5 = VariantToUInt32(&varIn, a4);
    if ( !v5 )
      v5 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return (unsigned int)v5;
}
