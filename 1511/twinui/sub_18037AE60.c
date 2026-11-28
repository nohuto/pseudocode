/*
 * XREFs of sub_18037AE60 @ 0x18037AE60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_18037303C @ 0x18037303C (sub_18037303C.c)
 *     sub_18037C82C @ 0x18037C82C (sub_18037C82C.c)
 *     sub_18037FE98 @ 0x18037FE98 (sub_18037FE98.c)
 */

__int64 __fastcall sub_18037AE60(__int64 a1, __int64 a2, int a3)
{
  char v5; // di
  int v6; // esi
  __int64 v7; // rcx
  int v8; // r14d
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v14; // si
  __int64 v15; // rcx
  __int64 v16; // rcx

  v5 = 1;
  v6 = sub_18037C82C(a1 - 8);
  v8 = sub_18004C034(v7, 1);
  v10 = sub_18004C034(v9, 3);
  if ( !*(_QWORD *)(a1 + 80)
    || *(_DWORD *)(a1 + 28) != v6
    || *(_DWORD *)(a1 + 32) != v8
    || *(_DWORD *)(a1 + 36) != v10
    || *(_DWORD *)(a1 + 40) != a3 )
  {
    v11 = *(_QWORD *)(a1 + 56);
    v12 = *(_QWORD *)(a1 + 48);
    v13 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 28) = v6;
    *(_DWORD *)(a1 + 32) = v8;
    *(_DWORD *)(a1 + 36) = v10;
    *(_DWORD *)(a1 + 40) = a3;
    sub_18037FE98(v13, v12, v11);
    v14 = *(_DWORD *)(a1 + 108) == 1 && (unsigned __int8)sub_1800C8AB4();
    if ( *(_DWORD *)(a1 + 108) || (unsigned __int8)sub_1800C8AB4() )
      v5 = 0;
    if ( v14 || v5 )
    {
      sub_180008184((__int64 *)(a1 + 80));
      sub_180008184((__int64 *)(a1 + 80));
      sub_18037303C(v15, *(_DWORD *)(a1 + 32), *(_DWORD *)(a1 + 40), (_QWORD *)(a1 + 80));
    }
    v16 = *(_QWORD *)(a1 + 72);
    if ( v16 )
    {
      *(_DWORD *)(v16 + 72) = *(_DWORD *)(a1 + 32);
      *(_DWORD *)(v16 + 76) = a3;
    }
  }
  return 0LL;
}
