/*
 * XREFs of ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z @ 0x1800D3504
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1800D66E0 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CAssocShellVerbElement *__fastcall CAssocShellVerbElement::CAssocShellVerbElement(
        CAssocShellVerbElement *this,
        struct CAssocShellElement *a2,
        struct IQuerySource *a3,
        HKEY a4,
        STRSAFE_PCNZWCH pszSrc)
{
  size_t *v8; // r8
  size_t v10; // [rsp+20h] [rbp-18h]

  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CAssocShellVerbElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CAssocShellVerbElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct CAssocShellElement *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 22) = a4;
  *((_QWORD *)this + 3) = a3;
  (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)a3 + 8LL))(a3);
  StringCopyWorkerW_1((STRSAFE_LPWSTR)this + 24, 0x40uLL, v8, pszSrc, v10);
  return this;
}
