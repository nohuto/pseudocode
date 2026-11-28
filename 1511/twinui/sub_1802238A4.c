/*
 * XREFs of sub_1802238A4 @ 0x1802238A4
 * Callers:
 *     sub_18021D910 @ 0x18021D910 (sub_18021D910.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_180223790 @ 0x180223790 (sub_180223790.c)
 *     sub_180223B94 @ 0x180223B94 (sub_180223B94.c)
 *     sub_18056D490 @ 0x18056D490 (sub_18056D490.c)
 *     sub_18056D650 @ 0x18056D650 (sub_18056D650.c)
 */

__int64 __fastcall sub_1802238A4(__int64 a1, const WCHAR *a2)
{
  int v3; // edi
  struct __ExceptionPtr *v4; // rcx
  int v5; // esi
  unsigned int v6; // ebx
  __int64 v7; // rbp
  __int64 v8; // rcx

  EnterCriticalSection(&stru_18075F9C8);
  v3 = -2147024713;
  if ( !word_18075F7C0[0] )
  {
    v3 = sub_180223B94();
    if ( v3 >= 0 )
    {
      v3 = sub_18004C07C(word_18075F7C0, 260LL, (__int64)a2);
      if ( v3 >= 0 )
      {
        v4 = qword_18075F9F0;
        v5 = qword_18075F9F0 ? *(_DWORD *)qword_18075F9F0 : 0;
        v6 = 0;
        if ( v5 > 0 )
        {
          while ( 1 )
          {
            v7 = sub_18056D650(v4, (int)v6);
            if ( StrCmpIW((PCWSTR)(v7 + 8), a2) )
            {
              v8 = *(_QWORD *)(v7 + 568);
              if ( v8 )
                PostMessageW(*(HWND *)(v8 + 224), 0x111u, 2uLL, 0LL);
              sub_180223790(v7);
              sub_18056D490(qword_18075F9F0, v6--);
              --v5;
            }
            if ( (int)++v6 >= v5 )
              break;
            v4 = qword_18075F9F0;
          }
        }
      }
    }
  }
  LeaveCriticalSection(&stru_18075F9C8);
  return (unsigned int)v3;
}
