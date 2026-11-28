/*
 * XREFs of sub_180531970 @ 0x180531970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053225C @ 0x18053225C (sub_18053225C.c)
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 *     sub_180533BB8 @ 0x180533BB8 (sub_180533BB8.c)
 */

int __fastcall sub_180531970(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // edx
  bool v8; // zf
  __int64 v9; // rdi

  if ( *(_DWORD *)(a1 + 312) != (_DWORD)a2 || (v5 = HIDWORD(a2), *(_DWORD *)(a1 + 316) != HIDWORD(a2)) )
  {
    v6 = a1 - 16;
    *(_QWORD *)(a1 + 312) = a2;
    LODWORD(v5) = sub_180533BB8(a1 - 16);
    if ( (_BYTE)v5 )
    {
      if ( *(_BYTE *)(a1 + 250) || *(_DWORD *)(a1 + 124) == 6 && !*(_BYTE *)(a1 + 300) && !*(_BYTE *)(a1 + 301) )
        v7 = 1;
      else
        v7 = 5;
      LODWORD(v5) = sub_180533864(v6, v7, 1, 0, 0LL);
    }
    v8 = *(_DWORD *)(a1 + 124) == 6;
    *(_BYTE *)(a1 + 250) = 0;
    if ( v8 && !*(_BYTE *)(a1 + 300) && !*(_BYTE *)(a1 + 301) )
    {
      LODWORD(v5) = sub_18053225C(v6);
      *(_BYTE *)(v6 + 318) = 1;
    }
    if ( *(_BYTE *)(v6 + 272) )
    {
      LODWORD(v5) = SetWindowRgn(*(HWND *)(v6 + 144), 0LL, 1);
      if ( (_DWORD)v5 )
        *(_BYTE *)(v6 + 272) = 0;
    }
    v9 = *(_QWORD *)(a1 + 72);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 48LL))(*(_QWORD *)(a1 + 72));
      LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 72LL))(*(_QWORD *)(a1 + 72));
    }
    if ( a3 && *(_BYTE *)(a1 + 248) && (qword_18075F640 & 8) != 0 )
      LODWORD(v5) = sub_1800E4BC4(RegHandle, &stru_180659600);
  }
  return v5;
}
