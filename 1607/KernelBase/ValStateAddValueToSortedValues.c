/*
 * XREFs of ValStateAddValueToSortedValues @ 0x1800054F4
 * Callers:
 *     ValStateUpdate @ 0x1800051C8 (ValStateUpdate.c)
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
  __int64 v8; // rcx
  LONG v9; // eax
  __int64 i; // rdx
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
      v8 = *(_QWORD *)(a1 + 8 * v6);
      String2.Buffer = (PWCH)(v8 + 12);
      String2.Length = *(_WORD *)(v8 + 8);
      v9 = RtlCompareUnicodeString(&String1, &String2, 1u);
      if ( v9 >= 0 )
        break;
      --v4;
      if ( --v6 < 0 )
        goto LABEL_5;
    }
    if ( !v9 )
      return 0LL;
    v3 = v4 + 1;
  }
LABEL_5:
  for ( i = v2; i >= v3; --i )
    *(_QWORD *)(a1 + 8 * i + 8) = *(_QWORD *)(a1 + 8 * i);
  *(_QWORD *)(a1 + 8LL * v3) = v7;
  return 1LL;
}
