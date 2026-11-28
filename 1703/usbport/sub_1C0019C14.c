/*
 * XREFs of sub_1C0019C14 @ 0x1C0019C14
 * Callers:
 *     sub_1C001A000 @ 0x1C001A000 (sub_1C001A000.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 */

void __fastcall sub_1C0019C14(__int64 a1, _QWORD *a2, KDEFERRED_ROUTINE *a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v5; // rsi
  _QWORD *v10; // rcx
  KIRQL v11; // dl

  v5 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v5, *(_DWORD *)v5, 0x4F444648u);
  sub_1C0017368(a1, &a5);
  if ( a2 )
    *((_DWORD *)a2 + 74) = 1;
  *((_DWORD *)a2 + 74) = 0;
  *((_DWORD *)a2 + 79) = 7;
  KeInitializeDpc((PRKDPC)(a2 + 3), a3, a2);
  KeInitializeThreadedDpc((PRKDPC)(a2 + 11), a3, a2);
  a2[30] = 0LL;
  a2[31] = 0LL;
  v10 = *(_QWORD **)(v5 + 4384);
  if ( *v10 != v5 + 4376 )
    __fastfail(3u);
  v11 = a5;
  a2[1] = v10;
  *a2 = v5 + 4376;
  *v10 = a2;
  *(_QWORD *)(v5 + 4384) = a2;
  *((_DWORD *)a2 + 74) = 0;
  a2[38] = a4;
  *((_DWORD *)a2 + 4) = 1668310104;
  a2[27] = a1;
  *((_DWORD *)a2 + 78) = 1000;
  sub_1C0017330(a1, v11);
}
