/*
 * XREFs of sub_1805A6C24 @ 0x1805A6C24
 * Callers:
 *     sub_18039822C @ 0x18039822C (sub_18039822C.c)
 *     sub_1803BD720 @ 0x1803BD720 (sub_1803BD720.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 */

int __fastcall sub_1805A6C24(__int64 a1, int a2, int a3, int a4, int nNumber)
{
  int v9; // eax
  int v10; // edx
  int v11; // esi
  int v12; // eax
  int v13; // edx
  int result; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx

  v9 = sub_18004C034(a1, 0);
  v10 = 100;
  v11 = v9;
  if ( v9 > 100 )
    v10 = v9;
  v12 = MulDiv(a2, v10, 100);
  v13 = 100;
  *(_DWORD *)(a1 + 340) = v12;
  if ( v11 > 100 )
    v13 = v11;
  *(_DWORD *)(a1 + 344) = MulDiv(a3, v13, 100);
  *(_DWORD *)(a1 + 348) = MulDiv(a4, v11, 100);
  result = MulDiv(nNumber, v11, 100);
  v15 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 352) = result;
  if ( v15 )
  {
    StopInteractionContext(v15);
    result = DestroyInteractionContext(*(_QWORD *)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v16 = *(_QWORD *)(a1 + 104);
  if ( v16 )
  {
    StopInteractionContext(v16);
    result = DestroyInteractionContext(*(_QWORD *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  return result;
}
