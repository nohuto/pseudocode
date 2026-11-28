/*
 * XREFs of sub_1805C501C @ 0x1805C501C
 * Callers:
 *     sub_1805C0800 @ 0x1805C0800 (sub_1805C0800.c)
 *     sub_1805C16F0 @ 0x1805C16F0 (sub_1805C16F0.c)
 *     sub_1805C9318 @ 0x1805C9318 (sub_1805C9318.c)
 *     sub_1805C9D48 @ 0x1805C9D48 (sub_1805C9D48.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1805C501C(__int64 a1, _DWORD *a2, int a3)
{
  int v3; // r8d
  __int64 v4; // rax

  *a2 = 0;
  a2[1] = 0;
  if ( a3 )
  {
    v3 = a3 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        v4 = *(_QWORD *)(a1 + 36);
      else
        v4 = *(_QWORD *)(a1 + 12);
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 28);
    }
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 20);
  }
  *(_QWORD *)a2 = v4;
  return a2;
}
