/*
 * XREFs of ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800675D0
 * Callers:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800993F8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 * Callees:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x1800089B0 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180067480 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CAssocShellElement::SetString(CAssocShellElement *this, char *a2)
{
  CAssocProgidElement *v2; // rbx
  _WORD *v3; // r9
  _WORD *v4; // rcx
  __int64 v5; // r8
  int v6; // r10d
  __int16 v7; // ax
  bool v8; // cf
  int result; // eax
  signed int (__fastcall *v10)(CAssocProgidElement *); // rax
  __int64 v11; // r9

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
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&a2[2 * v11] );
    result = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)v4, (_DWORD)a2, (_DWORD)a2, v11);
  }
  else
  {
    v8 = *v3 != 0;
    *((_QWORD *)v2 + 6) = v3;
    result = v8 ? 0 : 0x80070057;
  }
  if ( result >= 0 )
  {
    if ( *((_QWORD *)v2 + 3) )
    {
      return 0;
    }
    else
    {
      v10 = *(signed int (__fastcall **)(CAssocProgidElement *))(*(_QWORD *)v2 + 88LL);
      if ( v10 == CAssocProgidElement::_InitSource )
      {
        result = CAssocProgidElement::_InitSource(v2);
      }
      else if ( (char *)v10 == (char *)CAssocApplicationElement::_InitSource )
      {
        result = CAssocApplicationElement::_InitSource(v2);
      }
      else
      {
        result = v10(v2);
      }
      if ( result == -2147024894 )
        return -2147023741;
    }
  }
  return result;
}
