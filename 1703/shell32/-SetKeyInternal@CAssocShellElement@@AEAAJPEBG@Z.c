/*
 * XREFs of ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z @ 0x18000709C
 * Callers:
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x180007210 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180067480 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::SetKeyInternal(CAssocShellElement *this, const unsigned __int16 *a2)
{
  _WORD *v2; // rdi
  int v5; // edx
  int v6; // ecx
  bool v7; // cf
  __int64 result; // rax
  __int64 (__fastcall *v9)(CAssocProgidElement *__hidden); // rax
  __int64 v10; // r9

  v2 = (_WORD *)((char *)this + 64);
  if ( (int)StringCchCopyW((unsigned __int16 *)this + 32, 0x40uLL, a2) < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, (_DWORD)a2, v10);
  }
  else
  {
    v7 = *v2 != 0;
    *((_QWORD *)this + 6) = v2;
    result = v7 ? 0 : 0x80070057;
  }
  if ( (int)result >= 0 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      return 0LL;
    }
    else
    {
      v9 = *(__int64 (__fastcall **)(CAssocProgidElement *__hidden))(*(_QWORD *)this + 88LL);
      if ( v9 == CAssocProgidElement::_InitSource )
        result = CAssocProgidElement::_InitSource(this);
      else
        result = v9(this);
      if ( (_DWORD)result == -2147024894 )
        return 2147943555LL;
    }
  }
  return result;
}
