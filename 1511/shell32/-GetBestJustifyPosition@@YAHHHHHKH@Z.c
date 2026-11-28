/*
 * XREFs of ?GetBestJustifyPosition@@YAHHHHHKH@Z @ 0x18051634C
 * Callers:
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x180516218 (-CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBestJustifyPosition(signed int a1, __int64 a2, signed int a3, int a4, unsigned int a5, int a6)
{
  unsigned int v6; // edx

  v6 = a3;
  if ( a1 > a3 )
    v6 = a1;
  if ( (int)v6 >= a3 )
  {
    if ( (int)(v6 + a6) > a4 )
      return (unsigned int)(a4 - a6);
  }
  else
  {
    return (unsigned int)a3;
  }
  return v6;
}
