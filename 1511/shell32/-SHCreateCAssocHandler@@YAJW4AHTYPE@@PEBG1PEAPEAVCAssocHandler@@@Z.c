/*
 * XREFs of ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180012D40
 * Callers:
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x180025668 (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18028DE40 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     SHCreateAssocHandler @ 0x18028EAC0 (SHCreateAssocHandler.c)
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180012DAC (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1800392E4 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateCAssocHandler(__int64 a1, __int64 a2, __int64 a3, CAssocHandler **a4)
{
  int v5; // ebx
  CAssocHandler *v7; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v5 = _CreateAssocHandler(a1, a2, a3, &v7);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)CAssocHandler::IsRestricted(v7) )
    {
      (*(void (__fastcall **)(CAssocHandler *))(*(_QWORD *)v7 + 16LL))(v7);
      return (unsigned int)-2147467259;
    }
    else
    {
      *a4 = v7;
    }
  }
  return (unsigned int)v5;
}
