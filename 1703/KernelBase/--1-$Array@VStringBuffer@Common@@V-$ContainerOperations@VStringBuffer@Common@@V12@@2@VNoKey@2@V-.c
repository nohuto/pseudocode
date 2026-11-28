/*
 * XREFs of ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x180080250
 * Callers:
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z @ 0x1800C9970 (-Delete@-$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z.c)
 */

void __fastcall Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  void *v3; // rcx

  if ( *(_QWORD *)a1 )
  {
    if ( *(_BYTE *)(a1 + 24) )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
      {
        v3 = *(void **)(*(_QWORD *)a1 + 8 * i);
        if ( v3 )
          Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>::Delete(v3);
      }
    }
    Common::GlobalHeap::Free(*(PVOID *)a1);
  }
}
