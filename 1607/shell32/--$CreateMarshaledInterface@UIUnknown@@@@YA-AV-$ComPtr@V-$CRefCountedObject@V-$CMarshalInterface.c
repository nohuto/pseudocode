/*
 * XREFs of ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1804FFF20
 * Callers:
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x1805001E0 (-Marshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall CreateMarshaledInterface<IUnknown>(__int64 *a1, IUnknown *a2)
{
  _QWORD *v4; // rax
  LPVOID v5; // rcx

  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 0;
    *v4 = &CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = (__int64)v5;
  if ( v5 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 8LL))(v5);
  if ( *a1
    && (int)CMarshaledInterface::Marshal((__int64 *)(*a1 + 8), &GUID_00000000_0000_0000_c000_000000000046, a2, 1) < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
  }
  return a1;
}
