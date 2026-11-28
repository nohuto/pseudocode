/*
 * XREFs of sub_18012C100 @ 0x18012C100
 * Callers:
 *     sub_18012BFA0 @ 0x18012BFA0 (sub_18012BFA0.c)
 * Callees:
 *     sub_180045A38 @ 0x180045A38 (sub_180045A38.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E225C @ 0x1801E225C (sub_1801E225C.c)
 *     sub_1801E234C @ 0x1801E234C (sub_1801E234C.c)
 *     sub_1801E23DC @ 0x1801E23DC (sub_1801E23DC.c)
 *     sub_1801E2450 @ 0x1801E2450 (sub_1801E2450.c)
 */

LRESULT __fastcall sub_18012C100(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rbx
  _OWORD *v7; // rdx
  __int128 v8; // xmm1
  _QWORD *v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h]
  _OWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h]

  v5 = a1;
  switch ( a3 )
  {
    case 0x24u:
      return sub_1801E23DC(a1, lParam);
    case 0x46u:
      v7 = (_OWORD *)lParam;
      return sub_180045A38(a1, (__int64)v7);
    case 0x84u:
      LODWORD(v10) = (__int16)lParam;
      HIDWORD(v10) = SWORD1(lParam);
      return sub_1801E2450(a1, v10);
    case 0x231u:
      return sub_1801E234C();
    case 0x232u:
      return sub_1801E225C();
    case 0x401u:
      v8 = *(_OWORD *)(a1 + 80);
      v9 = (_QWORD *)(a1 + 64);
      v11[1] = v8;
      v11[0] = *(_OWORD *)v9;
      v12 = v9[4];
      memset(v9, 0, 0x28uLL);
      v7 = v11;
      *(_BYTE *)(v5 + 204) = 0;
      a1 = v5;
      return sub_180045A38(a1, (__int64)v7);
    default:
      return DefWindowProcW(a2, a3, a4, lParam);
  }
}
