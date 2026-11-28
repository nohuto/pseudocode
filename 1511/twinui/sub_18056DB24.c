/*
 * XREFs of sub_18056DB24 @ 0x18056DB24
 * Callers:
 *     sub_18056DE60 @ 0x18056DE60 (sub_18056DE60.c)
 * Callees:
 *     sub_18056D3AC @ 0x18056D3AC (sub_18056D3AC.c)
 *     sub_18056D8DC @ 0x18056D8DC (sub_18056D8DC.c)
 *     sub_18056DA04 @ 0x18056DA04 (sub_18056DA04.c)
 */

__int64 __fastcall sub_18056DB24(__int64 a1)
{
  unsigned int v2; // edi
  HANDLE ProcessHeap; // rax
  void **v4; // rsi
  __int64 v5; // rdx
  HANDLE v6; // rax

  v2 = 1;
  if ( *(_DWORD *)a1 )
  {
    ProcessHeap = GetProcessHeap();
    v4 = (void **)(a1 + 40);
    v5 = (unsigned int)(*(int *)a1 >> 31);
    LODWORD(v5) = *(_DWORD *)a1 % 2;
    if ( (int)sub_18056D8DC(ProcessHeap, v5, *(int *)(a1 + 16), *(_DWORD *)a1 / 2, (_QWORD *)(a1 + 40)) < 0 )
    {
      *v4 = 0LL;
      return 0;
    }
    else
    {
      sub_18056DA04(a1, 0, *(_DWORD *)a1);
      v6 = GetProcessHeap();
      sub_18056D3AC(v6, *v4);
    }
  }
  return v2;
}
