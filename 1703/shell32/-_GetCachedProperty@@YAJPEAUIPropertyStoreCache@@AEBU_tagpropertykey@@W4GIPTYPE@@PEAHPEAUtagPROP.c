/*
 * XREFs of ?_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18032C2DC
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1801936F8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetCachedProperty(__int64 a1, __int64 a2, int a3, int *a4, __int64 a5)
{
  int v6; // ecx
  __int64 result; // rax
  int v11; // ebx
  int v12; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  v12 = 0;
  if ( a3 == 2 )
  {
    result = 2147500037LL;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 64LL))(a1, a2, &v12);
    v6 = v12;
  }
  v11 = 1;
  if ( (int)result >= 0 )
  {
    if ( v6 != 2 || a3 == 1 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a2, a5);
      v6 = v12;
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
