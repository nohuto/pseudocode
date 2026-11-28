/*
 * XREFs of ?OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z @ 0x1803FDA24
 * Callers:
 *     ?OrderItem_Compare@@YAHPEAX0_J@Z @ 0x1803FD9A0 (-OrderItem_Compare@@YAHPEAX0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803FDBE0 (-OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT.c)
 */

__int64 __fastcall OrderItem_CompareByPropList(
        const struct ORDERITEM *a1,
        const struct ORDERITEM *a2,
        const struct ORDERINFO *a3)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v7; // esi
  unsigned int i; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+40h] [rbp-20h] BYREF

  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a3 + 1);
  v12 = 0LL;
  v7 = 0;
  if ( (**v4)(v4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v12) >= 0 )
  {
    for ( i = 0; i < *((_DWORD *)a3 + 12); ++i )
    {
      if ( v7 )
        break;
      propvar1.vt = 0;
      if ( OrderItem_GetProperty(a3, a1, (const struct _tagpropertykey *)(*((_QWORD *)a3 + 5) + 24LL * i), &propvar1) >= 0 )
      {
        v9 = *((_QWORD *)a3 + 5);
        propvar2.vt = 0;
        if ( OrderItem_GetProperty(a3, a2, (const struct _tagpropertykey *)(v9 + 24LL * i), &propvar2) >= 0 )
          v7 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
    }
  }
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v7;
}
