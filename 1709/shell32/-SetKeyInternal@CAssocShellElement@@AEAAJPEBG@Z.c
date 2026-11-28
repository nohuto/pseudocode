/*
 * XREFs of ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z @ 0x1800A4CE4
 * Callers:
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800A4E80 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800A4E90 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x1800121A0 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800A4600 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CAssocShellElement::SetKeyInternal(char **this, char *a2)
{
  char *v2; // r9
  _WORD *v4; // rcx
  int v5; // r10d
  __int64 v6; // r8
  __int16 v7; // ax
  bool v8; // cf
  int result; // eax
  int (__fastcall *v10)(CAssocProgidElement *); // rax
  unsigned __int64 v11; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  v2 = (char *)(this + 8);
  v4 = this + 8;
  v5 = 0;
  v6 = 64LL;
  do
  {
    if ( v6 == -2147483582 )
      break;
    v7 = *(_WORD *)((char *)v4 + a2 - v2);
    if ( !v7 )
      break;
    *v4++ = v7;
    --v6;
  }
  while ( v6 );
  if ( !v6 )
  {
    --v4;
    v5 = -2147024774;
  }
  *v4 = 0;
  if ( v5 < 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&a2[2 * v11] );
    result = _AllocStringWorker<CTCoAllocPolicy>((__int64)v4, (__int64)a2, (const WCHAR *)a2, v11, v12, this + 6);
  }
  else
  {
    v8 = *(_WORD *)v2 != 0;
    this[6] = v2;
    result = v8 ? 0 : 0x80070057;
  }
  if ( result >= 0 )
  {
    if ( this[3] )
    {
      return 0;
    }
    else
    {
      v10 = (int (__fastcall *)(CAssocProgidElement *))*((_QWORD *)*this + 11);
      if ( v10 == CAssocProgidElement::_InitSource )
      {
        result = CAssocProgidElement::_InitSource((CAssocProgidElement *)this);
      }
      else if ( (char *)v10 == (char *)CAssocApplicationElement::_InitSource )
      {
        result = CAssocApplicationElement::_InitSource((CAssocApplicationElement *)this);
      }
      else
      {
        result = v10((CAssocProgidElement *)this);
      }
      if ( result == -2147024894 )
        return -2147023741;
    }
  }
  return result;
}
