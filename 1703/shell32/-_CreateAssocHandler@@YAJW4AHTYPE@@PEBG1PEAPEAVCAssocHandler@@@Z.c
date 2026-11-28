/*
 * XREFs of ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180243908
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180241EC0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180242754 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802444C0 (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x18024457C (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180244660 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CAssocHandler@@QEAA@XZ @ 0x18023F728 (--0CAssocHandler@@QEAA@XZ.c)
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1802409C8 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 */

__int64 __fastcall _CreateAssocHandler(int a1, const unsigned __int16 *a2, WCHAR *a3, CAssocHandler **a4)
{
  unsigned int v8; // edi
  CAssocHandler *v9; // rax
  CAssocHandler *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CAssocHandler *)operator new((DirectUI *)0x1A8, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
    v10 = CAssocHandler::CAssocHandler(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    if ( (unsigned int)CAssocHandler::Init((__int64)v10, a1, a2, a3) )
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
