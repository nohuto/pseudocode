/*
 * XREFs of sub_180306600 @ 0x180306600
 * Callers:
 *     sub_1803067B0 @ 0x1803067B0 (sub_1803067B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180306940 @ 0x180306940 (sub_180306940.c)
 *     sub_180306F38 @ 0x180306F38 (sub_180306F38.c)
 */

__int64 __fastcall sub_180306600(__int64 a1, char a2)
{
  int v2; // ebp
  bool v4; // zf
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 80) && (a2 & 6) != 0 )
  {
    if ( (a2 & 0xA) != 0 )
    {
      ppvOut = 0LL;
      *(_QWORD *)(a1 + 52) = 0LL;
      *(_DWORD *)(a1 + 48) = 4;
      *(_BYTE *)(a1 + 96) = 0;
    }
    v2 = sub_180306F38();
    if ( v2 >= 0 )
    {
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_1806A6528, &stru_1806B7F80, &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, const wchar_t *, __int64))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          L"DeferredImageLoad",
          1LL);
      v4 = *(_DWORD *)(a1 + 88) == 1;
      *(_WORD *)(a1 + 81) = 0;
      *(_BYTE *)(a1 + 83) = 1;
      if ( v4 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_180658EC0);
        *(_DWORD *)(a1 + 88) = 0;
      }
      if ( *(_DWORD *)(a1 + 92) == 1 && (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_18065BB30);
      *(_DWORD *)(a1 + 92) = 0;
      sub_180306940(a1);
      sub_180008184((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)v2;
}
