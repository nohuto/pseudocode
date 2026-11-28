/*
 * XREFs of ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180012DAC
 * Callers:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180012D40 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800381A0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180038814 (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ??0CAssocHandler@@QEAA@XZ @ 0x180038DB8 (--0CAssocHandler@@QEAA@XZ.c)
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18003933C (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _CreateAssocHandler(unsigned int a1, __int64 a2, __int64 a3, CAssocHandler **a4)
{
  unsigned int v8; // ebx
  CAssocHandler *v9; // rax
  CAssocHandler *v10; // rdi

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CAssocHandler *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v10 = CAssocHandler::CAssocHandler(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    if ( (unsigned int)CAssocHandler::Init(v10, a1, a2, a3) )
    {
      *a4 = v10;
      return 0;
    }
    else
    {
      (*(void (__fastcall **)(CAssocHandler *))(*(_QWORD *)v10 + 16LL))(v10);
      return (unsigned int)-2147467259;
    }
  }
  return v8;
}
