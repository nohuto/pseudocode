/*
 * XREFs of ??$_VectorGetMany@U?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z @ 0x1803764C4
 * Callers:
 *     ?GetMany@?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x180379DA0 (-GetMany@-$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHST.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z @ 0x1803763C0 (--$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<HSTRING__ *,1>,HSTRING__ *>(
        Windows::Foundation::Collections::IVector_impl<HSTRING__ *,1> *pThis,
        unsigned int startIndex,
        unsigned int capacity,
        HSTRING__ **value,
        unsigned int *actual)
{
  unsigned int v9; // esi
  unsigned int *v10; // r12
  int v11; // edi
  unsigned int v12; // ecx
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned int size; // [rsp+60h] [rbp+18h] BYREF

  size = 0;
  v9 = 0;
  memset_0(value, 0, 8LL * capacity);
  v10 = actual;
  *actual = 0;
  v11 = pThis->get_Size(pThis, &size);
  if ( v11 < 0 )
    goto LABEL_4;
  v12 = size;
  if ( startIndex > size )
  {
    v11 = -2147483637;
LABEL_4:
    Windows::Foundation::Collections::Detail::_Cleanup<unsigned int>(value, v9);
    return (unsigned int)v11;
  }
  v14 = 0LL;
  if ( capacity )
  {
    while ( 1 )
    {
      v15 = (unsigned int)v14 + startIndex;
      if ( (unsigned int)v15 >= v12 )
        break;
      v11 = pThis->GetAt(pThis, v15, &value[v14]);
      if ( v11 < 0 )
        goto LABEL_4;
      ++v9;
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= capacity )
        break;
      v12 = size;
    }
  }
  *v10 = v14;
  return (unsigned int)v11;
}
