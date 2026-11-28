/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@234@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@$00@123@IPEAPEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@123@PEAI@Z @ 0x1802AD5C0
 * Callers:
 *     ?GetMany@?$IIterator_impl@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@234@PEAI@Z @ 0x1802AFC10 (-GetMany@-$IIterator_impl@PEAU-$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foun.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *,1>,Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>(
        Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *,1> *pThis,
        unsigned int capacity,
        Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> **value,
        unsigned int *actual)
{
  Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> **v4; // rsi
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rdi
  unsigned __int8 fHasCurrent; // [rsp+48h] [rbp+10h] BYREF

  v4 = value;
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
    v9 = pThis->get_Current(pThis, &v4[v8]);
    if ( v9 < 0 )
      goto LABEL_8;
    v8 = (unsigned int)(v8 + 1);
    v9 = pThis->MoveNext(pThis, &fHasCurrent);
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
  {
LABEL_8:
    if ( *actual )
    {
      v10 = *actual;
      do
      {
        (*v4)->Release(*v4);
        *v4++ = 0LL;
        --v10;
      }
      while ( v10 );
    }
  }
  else
  {
    *actual = v8;
  }
  return (unsigned int)v9;
}
