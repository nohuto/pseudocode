/*
 * XREFs of ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z @ 0x180366B7C
 * Callers:
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x180369110 (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18036B28C (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusService::_GetVisibleTileCount(COperationStatusService *this, char a2)
{
  unsigned int v2; // esi
  unsigned __int64 i; // rbp
  char v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[7]; // [rsp+21h] [rbp-27h] BYREF

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    if ( (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * i) + 208LL))(
           *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i),
           &v7) >= 0
      && (v7
       || a2
       && (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * i) + 272LL))(
            *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i),
            v8) >= 0
       && v8[0]) )
    {
      ++v2;
    }
  }
  return v2;
}
