/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x180065B38
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180065680 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 *     ??1CRawInputProvider@@EEAA@XZ @ 0x1804B0320 (--1CRawInputProvider@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        _DWORD *a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *a2 == 1 )
  {
    *a2 = 2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2 + 4);
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
