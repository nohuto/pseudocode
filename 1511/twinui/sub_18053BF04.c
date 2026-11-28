/*
 * XREFs of sub_18053BF04 @ 0x18053BF04
 * Callers:
 *     sub_18051B9FC @ 0x18051B9FC (sub_18051B9FC.c)
 *     sub_18053B320 @ 0x18053B320 (sub_18053B320.c)
 * Callees:
 *     sub_1801E1FD4 @ 0x1801E1FD4 (sub_1801E1FD4.c)
 *     sub_18053A254 @ 0x18053A254 (sub_18053A254.c)
 *     sub_18053BC70 @ 0x18053BC70 (sub_18053BC70.c)
 *     sub_18053C3A4 @ 0x18053C3A4 (sub_18053C3A4.c)
 *     sub_18053C784 @ 0x18053C784 (sub_18053C784.c)
 *     sub_1805489DC @ 0x1805489DC (sub_1805489DC.c)
 */

void __fastcall sub_18053BF04(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  int v4; // edi
  HICON v5; // rcx
  HICON v6; // rcx
  HICON v7; // rcx
  HICON v8; // rcx
  HICON v9; // rcx
  HICON v10; // rcx
  HICON v11; // rcx
  HICON v12; // rcx
  int v13; // eax
  int v14; // edi
  HICON v15; // rcx
  HICON v16; // rcx
  int v17; // eax
  __int64 v18; // rdi
  HICON v19; // rdx
  HICON v20; // rax
  __int64 v21; // rcx

  if ( !*(_BYTE *)(a1 + 200) )
    return;
  sub_18053BC70(a1);
  SHCORE_222(0LL);
  v4 = v3;
  v5 = *(HICON *)(a1 + 152);
  if ( v5 )
    DestroyIcon(v5);
  sub_18053C784(*(_QWORD *)(a1 + 112), 5402, v4, v4, a1 + 152);
  v6 = *(HICON *)(a1 + 168);
  if ( v6 )
    DestroyIcon(v6);
  sub_18053C784(*(_QWORD *)(a1 + 112), 5404, v4, v4, a1 + 168);
  v7 = *(HICON *)(a1 + 160);
  if ( v7 )
    DestroyIcon(v7);
  sub_18053C784(*(_QWORD *)(a1 + 112), 5403, v4, v4, a1 + 160);
  v8 = *(HICON *)(a1 + 176);
  if ( v8 )
    DestroyIcon(v8);
  sub_18053C784(*(_QWORD *)(a1 + 112), 5405, v4, v4, a1 + 176);
  v9 = *(HICON *)(a1 + 120);
  if ( v9 )
    DestroyIcon(v9);
  sub_18053C784(*(_QWORD *)(a1 + 112), 5406, v4, v4, a1 + 120);
  v10 = *(HICON *)(a1 + 136);
  if ( v10 )
    DestroyIcon(v10);
  sub_18053C784(*(_QWORD *)(a1 + 112), 5408, v4, v4, a1 + 136);
  v11 = *(HICON *)(a1 + 128);
  if ( v11 )
    DestroyIcon(v11);
  sub_18053C784(*(_QWORD *)(a1 + 112), 5407, v4, v4, a1 + 128);
  v12 = *(HICON *)(a1 + 144);
  if ( v12 )
    DestroyIcon(v12);
  sub_18053C784(*(_QWORD *)(a1 + 112), 5409, v4, v4, a1 + 144);
  SHCORE_222(0LL);
  v14 = v13;
  v15 = *(HICON *)(a1 + 184);
  if ( v15 )
    DestroyIcon(v15);
  sub_18053C784(*(_QWORD *)(a1 + 112), 5411, v14, v14, a1 + 184);
  v16 = *(HICON *)(a1 + 192);
  if ( v16 )
    DestroyIcon(v16);
  sub_18053C784(*(_QWORD *)(a1 + 112), 5412, v14, v14, a1 + 192);
  v17 = sub_18053C3A4();
  switch ( *(_DWORD *)(a1 + 336) )
  {
    case 1:
      v18 = *(_QWORD *)(a1 + 304);
      if ( v17 )
        v19 = *(HICON *)(a1 + 168);
      else
        v19 = *(HICON *)(a1 + 152);
LABEL_40:
      v20 = DuplicateIcon(0LL, v19);
      if ( v18 )
      {
        sub_1805489DC(v18, v20);
        *(_DWORD *)(a1 + 368) = 1;
      }
      break;
    case 2:
      v18 = *(_QWORD *)(a1 + 304);
      if ( v17 )
        v19 = *(HICON *)(a1 + 176);
      else
        v19 = *(HICON *)(a1 + 160);
      goto LABEL_40;
    case 3:
      v18 = *(_QWORD *)(a1 + 312);
      if ( v17 )
        v19 = *(HICON *)(a1 + 136);
      else
        v19 = *(HICON *)(a1 + 120);
      goto LABEL_40;
    case 4:
      v18 = *(_QWORD *)(a1 + 312);
      v19 = *(HICON *)(a1 + 144);
      goto LABEL_40;
    case 5:
      v18 = *(_QWORD *)(a1 + 320);
      if ( v17 )
        v19 = *(HICON *)(a1 + 192);
      else
        v19 = *(HICON *)(a1 + 184);
      goto LABEL_40;
  }
  v21 = *(_QWORD *)(a1 + 32);
  if ( v21 )
  {
    if ( *(_BYTE *)(v21 + 77) )
      sub_1801E1FD4(v21, 1030LL);
  }
  *(_DWORD *)(a1 + 368) = 1;
  sub_18053A254(a1, a2);
}
