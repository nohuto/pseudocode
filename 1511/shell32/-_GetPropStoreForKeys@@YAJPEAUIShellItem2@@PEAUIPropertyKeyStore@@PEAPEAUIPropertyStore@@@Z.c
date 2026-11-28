/*
 * XREFs of ?_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z @ 0x1802FCD04
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802FB7A8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetPropStoreForKeys(
        struct IShellItem2 *a1,
        struct IPropertyKeyStore *a2,
        struct IPropertyStore **a3)
{
  int v6; // ebx
  HLOCAL v7; // r14
  unsigned int v8; // esi
  unsigned int v9; // edi
  int v10; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  int v13; // [rsp+38h] [rbp-50h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v13);
  if ( v6 >= 0 )
  {
    if ( v13 )
    {
      hMem = 0LL;
      if ( is_mul_ok(v13, 0x14uLL) )
      {
        v6 = CTLocalAllocPolicy::Alloc((void *)v13, 64, 20LL * v13, &hMem);
        if ( v6 >= 0 )
        {
          v7 = hMem;
          v8 = 0;
          while ( 1 )
          {
            v9 = v13;
            if ( (int)v8 >= v13 )
              break;
            v10 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, _QWORD, __int64))(*(_QWORD *)a2 + 32LL))(
                    a2,
                    v8,
                    (__int64)v7 + 20 * (int)v8);
            ++v8;
            v6 = v10;
            if ( v10 < 0 )
            {
              v9 = v13;
              break;
            }
          }
          if ( v6 >= 0 )
            v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, HLOCAL, _QWORD, __int64, GUID *, struct IPropertyStore **))a1->lpVtbl->GetPropertyStoreForKeys)(
                   a1,
                   v7,
                   v9,
                   32LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   a3);
          LocalFree(v7);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
