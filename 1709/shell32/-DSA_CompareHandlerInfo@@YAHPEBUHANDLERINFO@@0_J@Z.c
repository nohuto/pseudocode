/*
 * XREFs of ?DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z @ 0x180349E40
 * Callers:
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x18034A0D0 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z.c)
 * Callees:
 *     SHCompareIDsFull @ 0x18008CFD0 (SHCompareIDsFull.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 */

int __fastcall DSA_CompareHandlerInfo(const struct HANDLERINFO *a1, const struct HANDLERINFO *a2, char a3)
{
  int result; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  result = *((_DWORD *)a1 + 15) - *((_DWORD *)a2 + 15);
  v7 = result;
  if ( !result )
  {
    if ( (a3 & 2) == 0 || (result = memcmp_0((char *)a1 + 16, (char *)a2 + 16, 0x10uLL), (v7 = result) == 0) )
    {
      if ( (a3 & 1) != 0 )
      {
        if ( *(_QWORD *)a1 )
        {
          if ( *(_QWORD *)a2 )
            return StrCmpICW(*(LPCWSTR *)a1, *(LPCWSTR *)a2);
          else
            return 1;
        }
        else if ( *(_QWORD *)a2 )
        {
          return -1;
        }
        else
        {
          SHCompareIDsFull(
            0x10000000LL,
            *((struct _ITEMIDLIST_RELATIVE **)a1 + 1),
            *((struct _ITEMIDLIST_RELATIVE **)a2 + 1),
            &v7);
          return v7;
        }
      }
    }
  }
  return result;
}
