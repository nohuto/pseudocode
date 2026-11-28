/*
 * XREFs of ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802F3AA0
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1802F4AB0 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1800A6A2C (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x1802EF250 (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802F1890 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x18041C4A4 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 */

__int64 __fastcall _FillEnumForProtocolByAppAssocReg(
        CBrowserRegistryCache *a1,
        const unsigned __int16 *a2,
        const struct CProgidArray *a3,
        struct CEnumProtocolHandlers *a4)
{
  __int16 v7; // r12
  bool v8; // bp
  unsigned int v9; // esi
  unsigned __int64 i; // rdi
  CAssocHandler *v11; // rbx
  struct IAssocHandler *v12; // rdx
  bool v14; // [rsp+30h] [rbp-58h] BYREF
  CAssocHandler *v15; // [rsp+38h] [rbp-50h] BYREF

  v7 = (__int16)a1;
  v8 = ((unsigned __int16)a1 & 0x2000) != 0 && IsBrowserExtension(a2);
  v9 = 0;
  for ( i = *((_QWORD *)a3 + 1) > 1uLL; i < *((_QWORD *)a3 + 1); ++i )
  {
    if ( !v8
      || CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
           a1,
           a2,
           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * i),
           &v14,
           0LL) >= 0
      && v14 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      if ( (int)SHCreateCAssocHandler(2u, (__int64)a2, *(_QWORD *)(*(_QWORD *)a3 + 8 * i), &v15) >= 0 )
      {
        v11 = v15;
        if ( (v7 & 0x1000) == 0
          || (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)v15 + 8) + 24LL))((char *)v15 + 64) )
        {
          if ( v11 )
            v12 = (struct IAssocHandler *)((char *)v11 + 16);
          else
            v12 = 0LL;
          if ( (int)CEnumProtocolHandlers::AppendHandler(a4, v12) >= 0 )
            ++v9;
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    }
  }
  return v9;
}
