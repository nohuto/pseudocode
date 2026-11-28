/*
 * XREFs of sub_1801476E4 @ 0x1801476E4
 * Callers:
 *     sub_1801469A0 @ 0x1801469A0 (sub_1801469A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801476E4(__int64 a1, __int64 a2, int a3, const RECT *a4, int a5)
{
  tagRECT *v6; // rcx

  *(_DWORD *)(a1 + 8) = a5;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 12) = a3;
  v6 = (tagRECT *)(a1 + 16);
  if ( a4 )
    CopyRect(v6, a4);
  else
    SetRectEmpty(v6);
  return a1;
}
