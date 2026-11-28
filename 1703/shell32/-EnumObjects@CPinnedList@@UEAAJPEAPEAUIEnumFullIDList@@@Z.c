/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800304E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x180030230 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x30, (unsigned __int64)a2);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 10) = 0;
    *((_DWORD *)v4 + 11) = 0;
    v4[4] = 0LL;
    *v4 = &CPinnedListEnum::`vftable';
    v4[2] = (char *)this - 16;
    *((_DWORD *)v4 + 2) = 1;
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 2) + 8LL))((char *)this - 16);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1804E0320, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    CPinnedListEnum::Release((CPinnedListEnum *)v5);
  }
  return v6;
}
