/*
 * XREFs of ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x180131080
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x180130DD0 (-_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CFontPropertyStg::ReadMultiple(
        _QWORD *pInvokeSetting,
        unsigned int a2,
        const struct tagPROPSPEC *const a3,
        struct tagPROPVARIANT *const a4)
{
  unsigned int v7; // ebx
  int v8; // edi
  __int64 v9; // r14

  v7 = -2147024809;
  if ( a2 )
  {
    v8 = 0;
    v7 = 1;
    v9 = a2;
    do
    {
      if ( !(unsigned int)CFontPropertyStg::_ReadProp(pInvokeSetting, a3, a4) )
        ++v8;
      ++a4;
      ++a3;
      --v9;
    }
    while ( v9 );
    if ( v8 )
      return 0;
  }
  return v7;
}
