/*
 * XREFs of s_CreateCIncludeInLibraryCommand @ 0x180456114
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x180455DA0 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_CreateCIncludeInLibraryCommand(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  v4 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 6) = 1;
    *v4 = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
    v4[2] = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
    v4[4] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  result = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
    *a2 = v5;
  return result;
}
