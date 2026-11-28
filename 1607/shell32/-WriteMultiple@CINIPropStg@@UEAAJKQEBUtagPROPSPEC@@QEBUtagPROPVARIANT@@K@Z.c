/*
 * XREFs of ?WriteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEBUtagPROPVARIANT@@K@Z @ 0x1803D30F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z @ 0x1803D3774 (-_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z.c)
 */

int __fastcall CINIPropStg::WriteMultiple(
        CINIPropStg *this,
        unsigned int a2,
        const struct tagPROPSPEC *const a3,
        const struct tagPROPVARIANT *const a4)
{
  int result; // eax
  __int64 v9; // rbx

  if ( !a3 || !a4 )
    return -2147287031;
  if ( (*((_BYTE *)this + 136) & 3) == 0 )
    return -2147287035;
  result = 0;
  v9 = 0LL;
  do
  {
    if ( (unsigned int)v9 >= a2 )
      break;
    result = CINIPropStg::_WriteProp(this, &a3[(unsigned int)v9], &a4[v9]);
    v9 = (unsigned int)(v9 + 1);
  }
  while ( result >= 0 );
  if ( result == 1 )
    return 0;
  return result;
}
