/*
 * XREFs of ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6C40
 * Callers:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800D6414 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x18003CF00 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x180046220 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x1800A4AA0 (-_InitSource@CAssocStarElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x1800A4B40 (-_InitSource@CAssocSystemExtElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800D5230 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::SetKey(CAssocShellElement *this, const unsigned __int16 *a2, size_t *a3)
{
  CAssocProgidElement *v3; // rdi
  wchar_t *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int16 v9; // ax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(CAssocPerceivedElement *); // rax
  int inited; // eax
  unsigned __int64 v14; // r9
  size_t v15; // [rsp+20h] [rbp-18h]
  __int64 v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (CAssocShellElement *)((char *)this - 40);
  v5 = (wchar_t *)((char *)this + 24);
  if ( StringCopyWorkerW_1(v5, 0x40uLL, a3, a2, v15) < 0 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a2, v14, v16, (char **)v3 + 6);
  }
  else
  {
    v9 = -*v5;
    *((_QWORD *)v3 + 6) = v5;
    v10 = v9 == 0 ? 0x80070057 : 0;
  }
  if ( (v10 & 0x80000000) != 0 )
    goto LABEL_16;
  if ( *((_QWORD *)v3 + 3) )
    return 0;
  v11 = *(__int64 (__fastcall **)(CAssocPerceivedElement *))(*(_QWORD *)v3 + 88LL);
  if ( (char *)v11 == (char *)CAssocProgidElement::_InitSource )
  {
    inited = CAssocProgidElement::_InitSource(v3, v6, v8);
  }
  else if ( v11 == CAssocSystemExtElement::_InitSource )
  {
    inited = CAssocSystemExtElement::_InitSource(v3);
  }
  else if ( v11 == CAssocPerceivedElement::_InitSource )
  {
    inited = CAssocPerceivedElement::_InitSource(v3);
  }
  else if ( (char *)v11 == (char *)CAssocStarElement::_InitSource )
  {
    inited = CAssocStarElement::_InitSource(v3, v6, v8);
  }
  else if ( (char *)v11 == (char *)CAssocExtensionElement::_InitSource )
  {
    inited = CAssocExtensionElement::_InitSource(v3, v6, v8);
  }
  else
  {
    inited = v11(v3);
  }
  v10 = inited;
  if ( inited == -2147024894 )
  {
    v10 = -2147023741;
    goto LABEL_16;
  }
  if ( inited < 0 )
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)v10);
  return v10;
}
