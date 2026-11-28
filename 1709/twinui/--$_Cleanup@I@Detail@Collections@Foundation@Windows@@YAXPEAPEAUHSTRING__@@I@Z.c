/*
 * XREFs of ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z @ 0x1803763C0
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@PEAI@Z @ 0x1803763F8 (--$_IteratorGetMany@U-$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHST.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z @ 0x1803764C4 (--$_VectorGetMany@U-$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHST.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Foundation::Collections::Detail::_Cleanup<unsigned int>(
        HSTRING__ **values,
        unsigned int actual)
{
  __int64 v3; // rdi

  if ( actual )
  {
    v3 = actual;
    do
    {
      WindowsDeleteString(*values);
      *values++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
}
