/*
 * XREFs of ?GetProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180038FB0
 * Callers:
 *     ?GetInternalProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180038F30 (-GetInternalProgID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocHandler::GetProgID(CAssocHandler *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r9

  result = 2147500037LL;
  *a2 = 0LL;
  if ( *((int *)this + 10) > 0 && *((int *)this + 10) <= 2 )
  {
    v3 = *((_QWORD *)this + 9);
    if ( v3 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)(v3 + 2 * v4) );
      return _AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, (_DWORD)a2, v3, v4);
    }
  }
  return result;
}
