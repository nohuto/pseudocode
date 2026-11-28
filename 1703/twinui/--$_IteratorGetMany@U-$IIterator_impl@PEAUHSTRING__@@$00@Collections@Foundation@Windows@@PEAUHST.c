/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@PEAI@Z @ 0x1803ABBE0
 * Callers:
 *     ?GetMany@?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1803AF810 (-GetMany@-$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRIN.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z @ 0x1803ABBA8 (--$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1>,HSTRING__ *>(
        Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1> *pThis,
        unsigned int capacity,
        HSTRING__ **value,
        unsigned int *actual)
{
  __int64 v8; // rdi
  int v9; // ebx
  unsigned __int8 fHasCurrent; // [rsp+48h] [rbp+10h] BYREF

  fHasCurrent = 0;
  v8 = 0LL;
  memset_0(value, 0, 8LL * capacity);
  *actual = 0;
  v9 = pThis->get_HasCurrent(pThis, &fHasCurrent);
  if ( v9 < 0 )
    goto LABEL_8;
  do
  {
    if ( !fHasCurrent || (unsigned int)v8 >= capacity )
      break;
    v9 = pThis->get_Current(pThis, &value[v8]);
    if ( v9 < 0 )
      goto LABEL_8;
    v8 = (unsigned int)(v8 + 1);
    v9 = pThis->MoveNext(pThis, &fHasCurrent);
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
LABEL_8:
    Windows::Foundation::Collections::Detail::_Cleanup<unsigned int>(value, *actual);
  else
    *actual = v8;
  return (unsigned int)v9;
}
