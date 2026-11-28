/*
 * XREFs of ?_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802FCC30
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802FB7A8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetCachedProperty(__int64 a1, __int64 a2, int a3, int *a4, __int64 a5)
{
  int v6; // ecx
  __int64 result; // rax
  int v11; // edi
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF

  v6 = 0;
  SecuritySet = 0;
  if ( a3 == 2 )
  {
    result = 2147500037LL;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, BOOL *))(*(_QWORD *)a1 + 64LL))(a1, a2, &SecuritySet);
    v6 = SecuritySet;
  }
  v11 = 1;
  if ( (int)result >= 0 )
  {
    if ( v6 != 2 || a3 == 1 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a2, a5);
      v6 = SecuritySet;
    }
    else
    {
      result = 2147500037LL;
    }
  }
  if ( a4 )
  {
    if ( (int)result < 0 || v6 != 2 )
      v11 = 0;
    *a4 = v11;
  }
  return result;
}
