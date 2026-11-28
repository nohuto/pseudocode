/*
 * XREFs of ?Create@?$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCSuspendedChild@LegacyInterruptSource@@@Z @ 0x1802E9F90
 * Callers:
 *     ?Create@CSuspendedChild@LegacyInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x1802EA024 (-Create@CSuspendedChild@LegacyInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(
        _QWORD *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  __int64 v5; // rax

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x28uLL);
    v4[2] = 0;
    v4[4] = 0;
    *((_QWORD *)v4 + 3) = 0LL;
    v4[8] = 0;
    *(_QWORD *)v4 = &LegacyInterruptSource::CSuspendedChild::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = *(_QWORD *)v4;
    *a1 = v4;
    (*(void (__fastcall **)(_DWORD *))(v5 + 8))(v4);
    return 0;
  }
  return v2;
}
