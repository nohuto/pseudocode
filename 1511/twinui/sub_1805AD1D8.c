/*
 * XREFs of sub_1805AD1D8 @ 0x1805AD1D8
 * Callers:
 *     sub_18015A500 @ 0x18015A500 (sub_18015A500.c)
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 *     sub_1805A74E0 @ 0x1805A74E0 (sub_1805A74E0.c)
 *     sub_1805A7600 @ 0x1805A7600 (sub_1805A7600.c)
 *     sub_1805A9370 @ 0x1805A9370 (sub_1805A9370.c)
 *     sub_1805A93E0 @ 0x1805A93E0 (sub_1805A93E0.c)
 *     sub_1805A94E4 @ 0x1805A94E4 (sub_1805A94E4.c)
 *     sub_1805A9650 @ 0x1805A9650 (sub_1805A9650.c)
 *     sub_1805AEE30 @ 0x1805AEE30 (sub_1805AEE30.c)
 *     sub_1805AEF80 @ 0x1805AEF80 (sub_1805AEF80.c)
 * Callees:
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1805AD1D8(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    return *(_DWORD *)sub_1805BCCB0(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2) != 1 ? 0x8002802B : 0;
  else
    return 2147647531LL;
}
