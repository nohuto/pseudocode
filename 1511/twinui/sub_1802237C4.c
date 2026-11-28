/*
 * XREFs of sub_1802237C4 @ 0x1802237C4
 * Callers:
 *     sub_180220190 @ 0x180220190 (sub_180220190.c)
 *     sub_180220280 @ 0x180220280 (sub_180220280.c)
 * Callees:
 *     sub_180223790 @ 0x180223790 (sub_180223790.c)
 *     sub_180223B94 @ 0x180223B94 (sub_180223B94.c)
 *     sub_18056D490 @ 0x18056D490 (sub_18056D490.c)
 *     sub_18056D650 @ 0x18056D650 (sub_18056D650.c)
 */

__int64 __fastcall sub_1802237C4(__int64 a1, const WCHAR *a2)
{
  int v3; // esi
  struct __ExceptionPtr *v4; // rcx
  int v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // r14

  EnterCriticalSection(&stru_18075F9C8);
  v3 = sub_180223B94();
  if ( v3 >= 0 )
  {
    if ( !StrCmpIW(a2, &word_18075F7C0) )
      word_18075F7C0 = 0;
    v4 = qword_18075F9F0;
    v5 = qword_18075F9F0 ? *(_DWORD *)qword_18075F9F0 : 0;
    v6 = 0;
    if ( v5 > 0 )
    {
      while ( 1 )
      {
        v7 = sub_18056D650(v4, (int)v6);
        if ( !StrCmpIW((PCWSTR)(v7 + 8), a2) )
          break;
        if ( (int)++v6 >= v5 )
          goto LABEL_12;
        v4 = qword_18075F9F0;
      }
      sub_180223790(v7);
      sub_18056D490(qword_18075F9F0, v6);
      v3 = 0;
    }
  }
LABEL_12:
  LeaveCriticalSection(&stru_18075F9C8);
  return (unsigned int)v3;
}
