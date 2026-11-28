/*
 * XREFs of ?DeleteItem@?$CStringHashTable@UPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z @ 0x18015094C
 * Callers:
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z @ 0x18007703C (-_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetR.c)
 *     ?ForgetApplication@CApplicationManager@@UEAAJPEBG@Z @ 0x18028EC40 (-ForgetApplication@CApplicationManager@@UEAAJPEBG@Z.c)
 *     ?ForgetApplicationsInPackage@CApplicationManager@@UEAAJPEBG@Z @ 0x18028ED10 (-ForgetApplicationsInPackage@CApplicationManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x180150A00 (-_FreeBucket@-$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@.c)
 *     ?CompareKey@CStringCompare@@SAHQEBG0@Z @ 0x18015275C (-CompareKey@CStringCompare@@SAHQEBG0@Z.c)
 */

__int64 __fastcall CStringHashTable<PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare>::DeleteItem(
        __int64 a1,
        const unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // r12
  unsigned int v3; // ebx
  char v5; // bp
  unsigned int v6; // esi
  __int64 v7; // r15
  __int64 v8; // r14

  v2 = *a2;
  v3 = 0;
  v5 = 0;
  if ( !*(_QWORD *)(a1 + 16) )
    return (unsigned int)-2147319765;
  v6 = 0;
  if ( !*(_DWORD *)(a1 + 4) )
    return (unsigned int)-2147319765;
  do
  {
    v7 = *(_QWORD *)(a1 + 16);
    v8 = 48LL * v6;
    if ( *(_DWORD *)(v8 + v7) == 1 && CStringCompare::CompareKey(*(const unsigned __int16 *const *)(v8 + v7 + 8), v2) )
    {
      CoTaskMemFree(*(LPVOID *)(v8 + v7 + 8));
      v5 = 1;
      CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        a1,
        v8 + *(_QWORD *)(a1 + 16));
    }
    ++v6;
  }
  while ( v6 < *(_DWORD *)(a1 + 4) );
  if ( !v5 )
    return (unsigned int)-2147319765;
  return v3;
}
