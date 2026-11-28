/*
 * XREFs of ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180243BE0
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1802450A0 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x18023FDE8 (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180241208 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180242754 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x18038BAD0 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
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
  bool v13; // [rsp+30h] [rbp-58h] BYREF
  CAssocHandler *v14; // [rsp+38h] [rbp-50h] BYREF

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
           &v13,
           0LL) >= 0
      && v13 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      if ( (int)SHCreateCAssocHandler(2LL, (__int64)a2, *(_QWORD *)(*(_QWORD *)a3 + 8 * i), &v14) >= 0 )
      {
        v11 = v14;
        if ( ((v7 & 0x1000) == 0
           || (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)v14 + 8) + 24LL))((char *)v14 + 64))
          && (int)CEnumProtocolHandlers::AppendHandler(
                    a4,
                    (struct IAssocHandler *)(((unsigned __int64)v11 + 16) & -(__int64)(v11 != 0LL))) >= 0 )
        {
          ++v9;
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    }
  }
  return v9;
}
