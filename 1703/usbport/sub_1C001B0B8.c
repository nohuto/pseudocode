/*
 * XREFs of sub_1C001B0B8 @ 0x1C001B0B8
 * Callers:
 *     sub_1C001820C @ 0x1C001820C (sub_1C001820C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001A938 @ 0x1C001A938 (sub_1C001A938.c)
 *     sub_1C001AAA4 @ 0x1C001AAA4 (sub_1C001AAA4.c)
 */

__int64 __fastcall sub_1C001B0B8(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r14
  __int64 v6; // rdi
  int *v7; // rsi
  unsigned __int16 v8; // bx
  __int64 result; // rax
  ULONG_PTR v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF

  BugCheckParameter2 = a1;
  v3 = *(_QWORD *)(a2 + 64);
  BugCheckParameter2 = 0LL;
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a3 + 184);
  v7 = *(int **)(v6 + 32);
  v8 = *(_WORD *)(v6 + 18);
  if ( !v7 )
    v7 = *(int **)(v3 + 1024);
  sub_1C0014520((ULONG_PTR)v7, *v7, 0x48766544u);
  result = sub_1C001A938(&BugCheckParameter2, a2, v7);
  if ( (int)result >= 0 )
  {
    v10 = BugCheckParameter2;
    sub_1C0014520(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
    v11 = *(_QWORD *)(v6 + 24);
    *(_QWORD *)(v11 + 16) = sub_1C0036A00;
    *(_QWORD *)(v11 + 24) = sub_1C00369F0;
    *(_QWORD *)(v11 + 8) = v10;
    *(_DWORD *)v11 = 32;
    if ( v8 )
    {
      v12 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v12 + 32) = sub_1C00019A0;
      *(_QWORD *)(v12 + 40) = sub_1C00019A0;
      *(_QWORD *)(v12 + 48) = &sub_1C001DEC0;
      *(_QWORD *)(v12 + 56) = sub_1C0036170;
      *(_QWORD *)(v12 + 64) = sub_1C0004460;
      *(_QWORD *)(v12 + 80) = sub_1C00202B0;
      *(_DWORD *)v12 = 65624;
    }
    if ( v8 >= 2u )
    {
      v13 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v13 + 88) = sub_1C00218C0;
      *(_QWORD *)(v13 + 96) = sub_1C00019A0;
      *(_QWORD *)(v13 + 104) = sub_1C0036000;
      *(_QWORD *)(v13 + 112) = &sub_1C0036060;
      *(_QWORD *)(v13 + 120) = sub_1C0035B70;
      *(_QWORD *)(v13 + 128) = sub_1C00066F0;
      *(_DWORD *)v13 = 131208;
    }
    if ( v8 >= 3u )
    {
      v14 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v14 + 136) = sub_1C001CB10;
      *(_DWORD *)v14 = 196752;
    }
    if ( v8 >= 4u )
    {
      v15 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v15 + 144) = sub_1C0035AA0;
      *(_DWORD *)v15 = 262296;
    }
    if ( v8 >= 5u )
    {
      v16 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v16 + 152) = sub_1C0021080;
      *(_DWORD *)v16 = 327840;
    }
    if ( v8 >= 6u )
    {
      v17 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v17 + 160) = sub_1C0021D40;
      *(_QWORD *)(v17 + 32) = sub_1C00359B0;
      *(_QWORD *)(v17 + 40) = &sub_1C001C4A0;
      *(_QWORD *)(v17 + 168) = sub_1C0021BC0;
      *(_QWORD *)(v17 + 176) = sub_1C0021C30;
      *(_QWORD *)(v17 + 184) = sub_1C00358F0;
      *(_QWORD *)(v17 + 192) = sub_1C00022D0;
      *(_QWORD *)(v17 + 200) = guard_check_icall_nop;
      *(_QWORD *)(v17 + 216) = sub_1C0035BE0;
      *(_QWORD *)(v17 + 224) = sub_1C00065A0;
      *(_QWORD *)(v17 + 240) = sub_1C0020670;
      *(_QWORD *)(v17 + 248) = sub_1C00151B0;
      *(_QWORD *)(v17 + 256) = sub_1C001B870;
      *(_QWORD *)(v17 + 208) = 0LL;
      *(_DWORD *)v17 = 393480;
    }
    if ( v8 >= 7u )
    {
      v18 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v18 + 264) = sub_1C001C5E0;
      *(_QWORD *)(v18 + 272) = sub_1C0021AD0;
      *(_QWORD *)(v18 + 280) = sub_1C00362A0;
      *(_QWORD *)(v18 + 288) = sub_1C00053F0;
      *(_QWORD *)(v18 + 296) = sub_1C0036340;
      *(_DWORD *)v18 = 459056;
    }
    if ( v8 >= 8u )
    {
      v19 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v19 + 304) = sub_1C0035AF0;
      *(_DWORD *)v19 = 524600;
    }
    if ( v8 >= 9u )
    {
      v20 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v20 + 312) = &sub_1C0036370;
      *(_QWORD *)(v20 + 320) = &sub_1C0036200;
      *(_DWORD *)v20 = 590152;
    }
    sub_1C001AAA4(v10, 4);
    return 0LL;
  }
  return result;
}
