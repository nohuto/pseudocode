/*
 * XREFs of ?OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z @ 0x18051AED8
 * Callers:
 *     ?OrderItem_Compare@@YAHPEAX0_J@Z @ 0x18051AE20 (-OrderItem_Compare@@YAHPEAX0_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_18051B0BC @ 0x18051B0BC (sub_18051B0BC.c)
 */

__int64 __fastcall OrderItem_CompareByPropList(
        const struct ORDERITEM *a1,
        const struct ORDERITEM *a2,
        const struct ORDERINFO *a3)
{
  unsigned int v4; // r14d
  unsigned int i; // ebx
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+40h] [rbp-20h] BYREF

  v10 = 0LL;
  v4 = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a3 + 1))(
         *((_QWORD *)a3 + 1),
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v10) >= 0 )
  {
    for ( i = 0; i < *((_DWORD *)a3 + 12); ++i )
    {
      if ( v4 )
        break;
      propvar1.vt = 0;
      if ( (int)sub_18051B0BC(a3, a1, *((_QWORD *)a3 + 5) + 24LL * i, &propvar1) >= 0 )
      {
        v8 = *((_QWORD *)a3 + 5);
        propvar2.vt = 0;
        if ( (int)sub_18051B0BC(a3, a2, v8 + 24LL * i, &propvar2) >= 0 )
          v4 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v4;
}
