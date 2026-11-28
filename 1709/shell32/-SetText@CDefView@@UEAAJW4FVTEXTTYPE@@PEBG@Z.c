/*
 * XREFs of ?SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z @ 0x1801C8EA0
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetText(CDefView *this, enum FVTEXTTYPE a2, const unsigned __int16 *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx

  v4 = -2147467259;
  if ( a2 == FVST_EMPTYTEXT )
  {
    if ( g_pfn_Str_SetPtrW((LPWSTR *)this + 129, a3) )
    {
      v5 = *((_QWORD *)this + 151);
      v4 = 0;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 320LL))(v5);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
