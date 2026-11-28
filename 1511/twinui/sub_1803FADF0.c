/*
 * XREFs of sub_1803FADF0 @ 0x1803FADF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_1803FAB70 @ 0x1803FAB70 (sub_1803FAB70.c)
 */

__int64 __fastcall sub_1803FADF0(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9

  sub_1803FAB70((_QWORD *)(a1 + 184));
  sub_180008184((__int64 *)(a1 + 48));
  sub_1800905C0((volatile signed __int32 **)(a1 + 40), v4, v5, v6);
  sub_1800905C0((volatile signed __int32 **)(a1 + 32), v7, v8, v9);
  sub_1800B27BC((volatile signed __int32 **)(a1 + 24));
  sub_18012DECC((volatile signed __int32 **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
