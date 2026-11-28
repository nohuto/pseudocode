/*
 * XREFs of ?_Create@CMergedFolder@@MEAAJPEAPEAV1@@Z @ 0x1802F2520
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z @ 0x1802EA0AC (--0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z.c)
 */

__int64 __fastcall CMergedFolder::_Create(CMergedFolder *this, struct CMergedFolder **a2)
{
  CMergedFolder *v4; // rcx
  struct CMergedFolder *v5; // rax

  v4 = (CMergedFolder *)DirectUI::HAllocAndZero((DirectUI *)0xA8);
  v5 = 0LL;
  if ( v4 )
    v5 = CMergedFolder::CMergedFolder(v4, this, (const struct _GUID *)((char *)this + 120), *((_DWORD *)this + 41));
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
