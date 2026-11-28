/*
 * XREFs of sub_180318DA4 @ 0x180318DA4
 * Callers:
 *     sub_180305220 @ 0x180305220 (sub_180305220.c)
 *     sub_180306078 @ 0x180306078 (sub_180306078.c)
 *     sub_180307288 @ 0x180307288 (sub_180307288.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803089FC @ 0x1803089FC (sub_1803089FC.c)
 *     sub_180319020 @ 0x180319020 (sub_180319020.c)
 *     sub_18031CAE4 @ 0x18031CAE4 (sub_18031CAE4.c)
 *     sub_18033AC7C @ 0x18033AC7C (sub_18033AC7C.c)
 *     sub_18033F700 @ 0x18033F700 (sub_18033F700.c)
 *     sub_1803416E4 @ 0x1803416E4 (sub_1803416E4.c)
 *     sub_1803485D0 @ 0x1803485D0 (sub_1803485D0.c)
 */

__int64 __fastcall sub_180318DA4(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 result; // rax
  unsigned int v9; // [rsp+50h] [rbp+20h] BYREF

  if ( a1 )
    v2 = a1 + 112;
  else
    v2 = 0LL;
  if ( *(_QWORD *)(a1 + 1248) != v2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v3 = *(_QWORD *)(a1 + 1248);
    *(_QWORD *)(a1 + 1248) = v2;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( *(_DWORD *)(a1 + 160) == -2147024875 )
    *(_DWORD *)(a1 + 160) = sub_180058198(&stru_18075D630, *(_DWORD *)(a1 + 164));
  v9 = *(_DWORD *)(a1 + 160);
  if ( sub_180133AB4((int *)&v9, (__int64)L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp", 0x1691u) )
    v9 = sub_180319020(a1);
  if ( sub_180133AB4((int *)&v9, (__int64)L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp", 0x1696u) )
  {
    if ( *(_DWORD *)(a1 + 172) == -2147024875 )
      *(_DWORD *)(a1 + 172) = sub_180058198(&stru_18075D5F0, *(_DWORD *)(a1 + 176));
    v9 = *(_DWORD *)(a1 + 172);
  }
  if ( sub_180133AB4((int *)&v9, (__int64)L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp", 0x169Bu)
    && *(_BYTE *)(a1 + 1340) )
  {
    v9 = sub_18031CAE4(a1);
  }
  if ( sub_180133AB4((int *)&v9, (__int64)L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp", 0x16A4u) )
    v9 = sub_18033AC7C((LPVOID *)(a1 + 472));
  if ( sub_180133AB4((int *)&v9, (__int64)L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp", 0x16A9u) )
  {
    sub_180008184((__int64 *)(a1 + 224));
    v9 = sub_18033F700(a1 + 224);
  }
  if ( sub_180133AB4((int *)&v9, (__int64)L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp", 0x16AEu) )
  {
    if ( a1 )
      v4 = a1 + 32;
    else
      v4 = 0LL;
    sub_180008184((__int64 *)(a1 + 192));
    v9 = sub_1803416E4(v4, a1 + 192);
  }
  if ( sub_180133AB4((int *)&v9, (__int64)L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp", 0x16B3u) )
  {
    if ( a1 )
      v5 = a1 + 32;
    else
      v5 = 0LL;
    sub_180008184((__int64 *)(a1 + 200));
    v7 = sub_18004C034(v6, 1);
    v9 = sub_1803485D0(v5, a1 + 200, v7);
  }
  if ( sub_180133AB4((int *)&v9, (__int64)L"shell\\twinui\\launcher\\grid\\view\\tileview.cpp", 0x16B9u)
    && (*(_BYTE *)(a1 + 208) & 1) != 0 )
  {
    sub_1803089FC((__int64 *)(a1 + 184), (__int64 *)(a1 + 200));
  }
  result = v9;
  *(_BYTE *)(a1 + 1340) = 1;
  return result;
}
