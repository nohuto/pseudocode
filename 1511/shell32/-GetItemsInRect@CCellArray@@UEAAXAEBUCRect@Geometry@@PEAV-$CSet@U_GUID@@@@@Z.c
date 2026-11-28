/*
 * XREFs of ?GetItemsInRect@CCellArray@@UEAAXAEBUCRect@Geometry@@PEAV?$CSet@U_GUID@@@@@Z @ 0x1805CDA40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805BB428 (-Add@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Contains@?$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z @ 0x1805BEA38 (-Contains@-$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z.c)
 */

void __fastcall CCellArray::GetItemsInRect(__int64 a1, unsigned int *a2, __int64 *a3)
{
  unsigned int i; // ebp
  unsigned int j; // esi
  __int64 v8; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF

  for ( i = a2[1]; (int)i < (int)a2[3]; ++i )
  {
    for ( j = *a2; (int)j < (int)a2[2]; ++j )
    {
      (*(void (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, v9, j, i);
      v8 = -v9[0];
      if ( !v9[0] )
        v8 = -v9[1];
      if ( v8 )
      {
        if ( (int)CSet<_GUID>::Contains(a3, (__int64)v9) < 0 )
          CSet<_GUID>::Add(a3, (__int64)v9);
      }
    }
  }
}
