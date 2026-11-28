/*
 * XREFs of CFSBrfFolder_CreateInstance @ 0x1803DE9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x18016D160 (-Release@CFSFolder@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CBriefcase@@QEAA@PEAUIUnknown@@@Z @ 0x1803DC7F0 (--0CBriefcase@@QEAA@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFSBrfFolder_CreateInstance(struct IUnknown *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // edi
  CBriefcase *v7; // rax
  CBriefcase *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CBriefcase *)DirectUI::HAllocAndZero((DirectUI *)0x3D0);
  if ( v7 )
    v8 = CBriefcase::CBriefcase(v7, a1);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v8 + 3))(*((_QWORD *)v8 + 3), a2, a3);
    CFSFolder::Release(v8);
  }
  return v6;
}
