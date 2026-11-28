/*
 * XREFs of ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800C9994
 * Callers:
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z @ 0x1800C9970 (-Delete@-$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z.c)
 */

__int64 __fastcall Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbp

  if ( a2 < *(_QWORD *)(a1 + 16) && a3 <= *(_QWORD *)(a1 + 16) && a3 >= a2 )
  {
    if ( *(_BYTE *)(a1 + 24) )
    {
      v6 = a2;
      if ( a2 >= a3 )
      {
LABEL_9:
        *(_QWORD *)(a1 + 16) += a2 - a3;
        return 0LL;
      }
      do
        Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>::Delete(*(_QWORD **)(*(_QWORD *)a1
                                                                                                  + 8 * v6++));
      while ( v6 < a3 );
    }
    if ( a3 > a2 )
      memmove((void *)(*(_QWORD *)a1 + 8 * a2), (const void *)(*(_QWORD *)a1 + 8 * a3), 8 * (*(_QWORD *)(a1 + 16) - a3));
    goto LABEL_9;
  }
  return 2147942487LL;
}
