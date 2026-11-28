/*
 * XREFs of InternalRegisterChangeNotification @ 0x1C009C040
 * Callers:
 *     NetioRegisterAddressChangeNotification @ 0x1C009A0AC (NetioRegisterAddressChangeNotification.c)
 *     NotifyIpInterfaceChange @ 0x1C009B030 (NotifyIpInterfaceChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InternalRegisterChangeNotification(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  char v5; // r15
  unsigned int v8; // esi
  int v9; // ecx
  __int64 v10; // r14
  __int64 result; // rax

  v4 = 0;
  v5 = a4;
  v8 = a1;
  if ( a1 > 0x17u )
    return 87LL;
  v9 = 8388613;
  if ( !_bittest(&v9, v8) || !a2 || !a3 )
    return 87LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v10 = a2 + 24;
  *(_QWORD *)(a2 + 24) = 0LL;
  if ( (_WORD)v8 == 23
    || (result = NsiRegisterChangeNotification(
                   &NPI_MS_IPV4_MODULEID,
                   *(unsigned int *)(a2 + 8),
                   a3,
                   a4,
                   *(_QWORD *)(a2 + 48),
                   a2 + 16),
        v4 = result,
        (_WORD)v8 != 2) )
  {
    LOBYTE(a4) = v5;
    result = NsiRegisterChangeNotification(
               &NPI_MS_IPV6_MODULEID,
               *(unsigned int *)(a2 + 8),
               a3,
               a4,
               *(_QWORD *)(a2 + 56),
               v10);
    if ( (_WORD)v8 != 23 )
    {
      if ( v4 >= 0 || (int)result >= 0 )
        return 0LL;
      else
        return (unsigned int)v4;
    }
  }
  return result;
}
