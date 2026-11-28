/*
 * XREFs of ?_Reset@CAssocArray@@AEAAXXZ @ 0x1803C168C
 * Callers:
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1803C0F40 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 *     ?Release@CAssocArray@@UEAAKXZ @ 0x1803C1310 (-Release@CAssocArray@@UEAAKXZ.c)
 *     ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x1803C1360 (-SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAssocArray::_Reset(CAssocArray *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellFolder3>((__int64 *)this + 8);
  SafeRelease<IShellFolder3>((__int64 *)this + 6);
  LocalFree(*((HLOCAL *)this + 7));
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 40) = 0;
}
