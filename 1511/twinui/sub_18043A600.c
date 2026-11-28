/*
 * XREFs of sub_18043A600 @ 0x18043A600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043B630 @ 0x18043B630 (sub_18043B630.c)
 */

__int64 __fastcall sub_18043A600(
        __int64 a1,
        int a2,
        __int128 *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int64 (__fastcall ***a6)(_QWORD, const IID *, __int64))
{
  __int128 v6; // xmm0
  _QWORD *v7; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // edx
  __int64 v22; // [rsp+20h] [rbp-18h]
  __int64 v23; // [rsp+20h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *a3;
  v7 = (_QWORD *)(a1 + 256);
  *(_DWORD *)(a1 + 148) = a2;
  *(_OWORD *)(a1 + 104) = v6;
  sub_1800C57DC(a1 + 256);
  v12 = -1LL;
  v7[1] = -1LL;
  v13 = -1LL;
  v7[2] = -1LL;
  do
    ++v13;
  while ( a4[v13] );
  v14 = sub_1800B2050(v11, v10, a4, v13, v22, v7);
  v15 = v14;
  if ( v14 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      114,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v14);
    return v15;
  }
  sub_1800C57DC(a1 + 232);
  *(_QWORD *)(a1 + 240) = -1LL;
  *(_QWORD *)(a1 + 248) = -1LL;
  do
    ++v12;
  while ( a5[v12] );
  v19 = sub_1800B2050(v18, v17, a5, v12, v23, (_QWORD *)(a1 + 232));
  v20 = v19;
  if ( v19 < 0 )
  {
    v21 = 115;
LABEL_9:
    sub_1800E45D0(
      (int)retaddr,
      v21,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v19);
    return v20;
  }
  sub_18010C694((volatile signed __int64 **)(a1 + 216));
  v19 = (**a6)(a6, &stru_1805EED80, a1 + 216);
  v20 = v19;
  if ( v19 < 0 )
  {
    v21 = 118;
    goto LABEL_9;
  }
  v19 = sub_18043B630(a1 - 24);
  v20 = v19;
  if ( v19 < 0 )
  {
    v21 = 119;
    goto LABEL_9;
  }
  v19 = IUnknown_SetSite(*(IUnknown **)(a1 + 312), 0LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    v21 = 125;
    goto LABEL_9;
  }
  return 0LL;
}
