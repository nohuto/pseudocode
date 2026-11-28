/*
 * XREFs of sub_1804B33FC @ 0x1804B33FC
 * Callers:
 *     sub_1804B2CB0 @ 0x1804B2CB0 (sub_1804B2CB0.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B29EC @ 0x1804B29EC (sub_1804B29EC.c)
 *     sub_1804B30C0 @ 0x1804B30C0 (sub_1804B30C0.c)
 */

void __fastcall sub_1804B33FC(__int64 a1, int a2)
{
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5; // edx
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rsi
  const EVENT_DESCRIPTOR *v9; // rdx

  if ( *(_DWORD *)(a1 + 212) == 1 )
  {
    if ( (qword_18075F640 & 8) != 0 )
    {
      v4 = (const EVENT_DESCRIPTOR *)&unk_180658E20;
LABEL_6:
      sub_1800E4BD8(RegHandle, v4, *(_DWORD *)(a1 + 280));
    }
  }
  else if ( (qword_18075F640 & 8) != 0 )
  {
    v4 = (const EVENT_DESCRIPTOR *)&unk_18065AF90;
    goto LABEL_6;
  }
  v5 = *(_DWORD *)(a1 + 212);
  if ( v5 == 1
    || a2 != 2
    || (v6 = sub_1804B30C0(*(HWND *)(*(_QWORD *)(a1 + 264) + 24LL), v5, *(_QWORD *)(a1 + 216), *(_QWORD *)(a1 + 240)),
        v6 >= 0) )
  {
    v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v8 = v7;
    if ( v7 )
    {
      *v7 = *(_QWORD *)(*(_QWORD *)(a1 + 264) + 24LL);
      *((_DWORD *)v7 + 3) = a2;
      *((_DWORD *)v7 + 2) = *(_DWORD *)(a1 + 280);
      *((_DWORD *)v7 + 4) = *(_DWORD *)(a1 + 212);
      sub_1804B29EC(a1);
      if ( QueueUserWorkItem((LPTHREAD_START_ROUTINE)sub_1804B23E0, v8, 0) )
      {
        v6 = 0;
      }
      else
      {
        v6 = -2147467259;
        operator delete(v8);
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  if ( *(_DWORD *)(a1 + 212) == 1 )
  {
    if ( (qword_18075F640 & 8) == 0 )
      return;
    v9 = (const EVENT_DESCRIPTOR *)&unk_18065BA90;
  }
  else
  {
    if ( (qword_18075F640 & 8) == 0 )
      return;
    v9 = (const EVENT_DESCRIPTOR *)&unk_180659890;
  }
  sub_1800E4BD8(RegHandle, v9, v6);
}
