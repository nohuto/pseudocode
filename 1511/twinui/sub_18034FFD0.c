/*
 * XREFs of sub_18034FFD0 @ 0x18034FFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805486FC @ 0x1805486FC (sub_1805486FC.c)
 */

__int64 __fastcall sub_18034FFD0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  if ( !*((_DWORD *)a3 + 3) && !*((_DWORD *)a3 + 4) && *((_BYTE *)a3 + 40) == 1 )
  {
    switch ( *((_DWORD *)a3 + 5) )
    {
      case 1:
        sub_1805486FC(*a3, a3 + 4, a1 + 28);
        return 0LL;
      case 2:
        if ( *(_BYTE *)(a1 + 36) )
        {
          *((_BYTE *)a3 + 8) = 1;
LABEL_13:
          *(_BYTE *)(a1 + 36) = 0;
        }
        break;
      case 3:
        v5 = 0LL;
        sub_1805486FC(*a3, a3 + 4, &v5);
        if ( (HIDWORD(v5) - *(_DWORD *)(a1 + 32)) * (HIDWORD(v5) - *(_DWORD *)(a1 + 32))
           + ((int)v5 - *(_DWORD *)(a1 + 28)) * ((int)v5 - *(_DWORD *)(a1 + 28)) > *(_DWORD *)(a1 + 24)
                                                                                 * *(_DWORD *)(a1 + 24) )
          *(_BYTE *)(a1 + 36) = 1;
        break;
      case 7:
        goto LABEL_13;
    }
  }
  return 0LL;
}
