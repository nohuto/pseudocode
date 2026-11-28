/*
 * XREFs of ??$MakeAndInitialize@VPropertySheetHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180316810
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPropertySheetHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180316BF0 (-CreateInstance@-$SimpleClassFactory@VPropertySheetHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertySheetHandler@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E6E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertySheetHandler@@U-$InterfaceList@VFtmBase@WRL@M.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002F0E4 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0PropertySheetHandler@@QEAA@XZ @ 0x180316954 (--0PropertySheetHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PropertySheetHandler,IUnknown>(void **a1)
{
  PropertySheetHandler *v2; // rax
  PropertySheetHandler *v3; // rax
  __int64 v4; // rbx
  const GUID *v5; // rcx
  const struct _GUID *v6; // r9
  int CanCastTo; // edi
  volatile int *v8; // rdx

  *a1 = 0LL;
  v2 = (PropertySheetHandler *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = PropertySheetHandler::PropertySheetHandler(v2);
  *a1 = 0LL;
  v4 = (__int64)v3;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = (void *)v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_b0371994_3fa6_4ab5_bd72_b3479fe90894) )
    {
      *a1 = (void *)v4;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 8), v6, a1);
      if ( CanCastTo < 0 )
        goto LABEL_8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_8:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertySheetHandler,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v8);
  return (unsigned int)CanCastTo;
}
