/*
 * XREFs of ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6D70
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18000E5B4 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x1800A1640 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800D5230 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocShellElement@@MEAAJXZ @ 0x180156320 (-_InitSource@CAssocShellElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocFolderElement@@MEAAJXZ @ 0x1801769A0 (-_InitSource@CAssocFolderElement@@MEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::SetString(CAssocShellElement *this, char *a2)
{
  CAssocProgidElement *v2; // rdi
  _WORD *v3; // r9
  _WORD *v4; // rcx
  __int64 v5; // r8
  int v6; // r10d
  __int16 v7; // ax
  __int16 v8; // ax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CAssocProgidElement *, __int64, __int64); // rax
  int inited; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CAssocShellElement *)((char *)this - 32);
  v3 = (_WORD *)((char *)this + 32);
  v4 = v3;
  v5 = 64LL;
  v6 = 0;
  do
  {
    if ( v5 == -2147483582 )
      break;
    v7 = *(_WORD *)((char *)v4 + a2 - (char *)v3);
    if ( !v7 )
      break;
    *v4++ = v7;
    --v5;
  }
  while ( v5 );
  if ( !v5 )
  {
    --v4;
    v6 = -2147024774;
  }
  *v4 = 0;
  if ( v6 < 0 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)&a2[2 * v13] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v4, (__int64)a2, (const WCHAR *)a2, v13, v14, (char **)v2 + 6);
  }
  else
  {
    v8 = -*v3;
    *((_QWORD *)v2 + 6) = v3;
    v9 = v8 == 0 ? 0x80070057 : 0;
  }
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_25;
  if ( *((_QWORD *)v2 + 3) )
    return 0;
  v10 = *(__int64 (__fastcall **)(CAssocProgidElement *, __int64, __int64))(*(_QWORD *)v2 + 88LL);
  if ( v10 == CAssocProgidElement::_InitSource )
  {
    inited = CAssocProgidElement::_InitSource(v2, (__int64)a2, v5);
  }
  else if ( (char *)v10 == (char *)CAssocFolderElement::_InitSource )
  {
    inited = CAssocFolderElement::_InitSource(v2);
  }
  else if ( (char *)v10 == (char *)CAssocShellElement::_InitSource )
  {
    inited = CAssocShellElement::_InitSource(v2);
  }
  else if ( (char *)v10 == (char *)CAssocApplicationElement::_InitSource )
  {
    inited = CAssocApplicationElement::_InitSource(v2);
  }
  else
  {
    inited = ((__int64 (__fastcall *)(CAssocProgidElement *))v10)(v2);
  }
  v9 = inited;
  if ( inited == -2147024894 )
  {
    v9 = -2147023741;
    goto LABEL_25;
  }
  if ( inited < 0 )
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)v9);
  return v9;
}
