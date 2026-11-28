/*
 * XREFs of sub_18039FE80 @ 0x18039FE80
 * Callers:
 *     sub_18039F8E0 @ 0x18039F8E0 (sub_18039F8E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_18039FFDC @ 0x18039FFDC (sub_18039FFDC.c)
 *     sub_1803A0118 @ 0x1803A0118 (sub_1803A0118.c)
 */

DirectUI::Element *__fastcall sub_18039FE80(__int64 a1, __int64 a2, int a3, int a4, unsigned int *a5)
{
  DirectUI::Element *v5; // r14
  unsigned int v8; // eax
  unsigned int v9; // r15d
  __int64 v10; // r14
  __int64 v11; // rsi
  int v12; // edi
  int v13; // eax

  v5 = 0LL;
  *a5 = 0;
  v8 = sub_1803A0118(a1, a2, *(unsigned int *)(a1 + 48));
  v9 = v8;
  if ( v8 != -1 && (*(_DWORD *)(a1 + 24LL * (int)v8 + 56) & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 24LL * (int)v8 + 56) & 0x10000000) != 0 )
      v10 = *(_QWORD *)(a1 + 24LL * (int)v8 + 64);
    else
      v10 = a1 + 64 + 24LL * (int)v8;
    v5 = *(DirectUI::Element **)(v10 + 8LL * ((*(_DWORD *)(a1 + 24LL * (int)v8 + 56) & 0xFFFFFFFu) - 1));
    *(_DWORD *)(a1 + 24LL * (int)v8 + 56) ^= (*(_DWORD *)(a1 + 24LL * (int)v8 + 56) ^ (*(_DWORD *)(a1
                                                                                                 + 24LL * (int)v8
                                                                                                 + 56)
                                                                                     - 1)) & 0xFFFFFFF;
    v11 = sub_180309F88((__int64)v5);
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    if ( v12 == a3 && v13 == a4 )
    {
      DirectUI::Element::StartDefer(v5, a5);
    }
    else
    {
      DirectUI::Element::Destroy(v5, 0);
      v5 = 0LL;
      sub_18039FFDC(a1, v9);
    }
  }
  return v5;
}
