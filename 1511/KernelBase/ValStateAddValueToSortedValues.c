/*
 * XREFs of ValStateAddValueToSortedValues @ 0x1800020EC
 * Callers:
 *     ValStateUpdate @ 0x180001EB0 (ValStateUpdate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValStateAddValueToSortedValues(__int64 a1, int a2)
{
  int v2; // r15d
  int v3; // ebx
  int v4; // esi
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 i; // rdx
  __int64 v10; // rcx
  LONG v11; // eax
  UNICODE_STRING String2; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2 - 1;
  v3 = 0;
  v4 = a2 - 1;
  v6 = a2 - 1;
  v7 = *(_QWORD *)(a1 + 8LL * a2);
  String1.Buffer = (PWCH)(v7 + 12);
  String1.Length = *(_WORD *)(v7 + 8);
  if ( a2 - 1 >= 0 )
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(a1 + 8 * v6);
      String2.Buffer = (PWCH)(v10 + 12);
      String2.Length = *(_WORD *)(v10 + 8);
      v11 = RtlCompareUnicodeString(&String1, &String2, 1u);
      if ( v11 >= 0 )
        break;
      --v4;
      if ( --v6 < 0 )
        goto LABEL_2;
    }
    if ( !v11 )
      return 0LL;
    v3 = v4 + 1;
  }
LABEL_2:
  for ( i = v2; i >= v3; --i )
    *(_QWORD *)(a1 + 8 * i + 8) = *(_QWORD *)(a1 + 8 * i);
  *(_QWORD *)(a1 + 8LL * v3) = v7;
  return 1LL;
}
