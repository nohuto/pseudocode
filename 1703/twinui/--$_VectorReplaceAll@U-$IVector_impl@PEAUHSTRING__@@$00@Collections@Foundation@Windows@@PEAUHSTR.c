/*
 * XREFs of ??$_VectorReplaceAll@U?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUHSTRING__@@$00@123@IPEAPEAUHSTRING__@@@Z @ 0x18023EE98
 * Callers:
 *     ?ReplaceAll@?$IVector_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180242130 (-ReplaceAll@-$IVector_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUII.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<HSTRING__ *,1>,HSTRING__ *>(
        Windows::Foundation::Collections::IVector_impl<Windows::Storage::Pickers::IPickerFileType *,1> *pThis,
        unsigned int count,
        Windows::Storage::Pickers::IPickerFileType **value)
{
  int v6; // esi
  unsigned int v7; // ebx

  v6 = pThis->Clear(pThis);
  if ( v6 >= 0 )
  {
    v7 = 0;
    if ( count )
    {
      while ( 1 )
      {
        v6 = pThis->Append(pThis, *value);
        if ( v6 < 0 )
          break;
        ++v7;
        ++value;
        if ( v7 >= count )
          return (unsigned int)v6;
      }
      pThis->Clear(pThis);
    }
  }
  return (unsigned int)v6;
}
