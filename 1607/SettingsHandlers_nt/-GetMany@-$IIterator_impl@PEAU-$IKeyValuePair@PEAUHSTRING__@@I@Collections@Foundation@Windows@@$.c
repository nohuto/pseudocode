/*
 * XREFs of ?GetMany@?$IIterator_impl@PEAU?$IKeyValuePair@PEAUHSTRING__@@I@Collections@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAU?$IKeyValuePair@PEAUHSTRING__@@I@234@PEAI@Z @ 0x1800E4630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,unsigned int> *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _DWORD *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,unsigned int> *,1>,Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,unsigned int> *>(
           a1,
           a2,
           a3,
           a4);
}
