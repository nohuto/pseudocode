/*
 * XREFs of sub_1803E7098 @ 0x1803E7098
 * Callers:
 *     sub_1803E6B10 @ 0x1803E6B10 (sub_1803E6B10.c)
 *     sub_1803E7000 @ 0x1803E7000 (sub_1803E7000.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803E7098(__int64 a1)
{
  __int64 *v2; // r14
  __int64 *v3; // rbp
  __int64 v4; // rdi
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 48) && *(_BYTE *)(a1 + 52) )
  {
    v2 = *(__int64 **)(a1 + 72);
    v3 = &v2[*(_QWORD *)(a1 + 80)];
    while ( v2 != v3 )
    {
      v7 = 0LL;
      v4 = *v2;
      sub_1800CE624(&v7);
      if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &unk_1806C6198, &v7) >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
        if ( v5 < 0 )
          sub_180145174(
            (int)retaddr,
            164,
            (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
            v5);
      }
      sub_1800CE624(&v7);
      ++v2;
    }
    *(_BYTE *)(a1 + 52) = 0;
  }
}
