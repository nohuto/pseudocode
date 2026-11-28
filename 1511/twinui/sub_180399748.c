/*
 * XREFs of sub_180399748 @ 0x180399748
 * Callers:
 *     sub_180399290 @ 0x180399290 (sub_180399290.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1802C9C98 @ 0x1802C9C98 (sub_1802C9C98.c)
 */

char __fastcall sub_180399748(__int64 a1)
{
  DirectUI::Element *v2; // rsi
  __int64 v3; // rcx
  char v4; // r10
  __int64 v5; // r9
  int v6; // ecx
  signed int v7; // eax
  _BYTE v9[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+44h] [rbp-14h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(DirectUI::Element **)(a1 + 40);
  (*(void (__fastcall **)(__int64, __int64 *, DirectUI::Element *))(*(_QWORD *)a1 + 208LL))(a1, &v13, v2);
  v3 = *(_QWORD *)(a1 + 144);
  if ( *(float *)(v3 + 16) != *(float *)&dword_180761A58 )
  {
    sub_1801EBE40((_QWORD *)v3);
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) = dword_180761A58;
    sub_1801EACAC(*(_QWORD *)(a1 + 144), *(float *)(*(_QWORD *)(a1 + 144) + 16LL));
  }
  if ( !*(_BYTE *)(a1 + 153) || (unsigned int)sub_1802C9C98(a1, (int *)&v13, 0LL) == 2 )
  {
    v4 = *(_BYTE *)(a1 + 153);
    v5 = v13;
    v6 = dword_180761A64;
    if ( v4 )
      v6 = dword_180761A60;
    v7 = abs32(v13 - *(_DWORD *)(a1 + 164));
    if ( v7 > v6 || (v7 = abs32(HIDWORD(v13) - *(_DWORD *)(a1 + 168)), v7 > v6) )
    {
      *(_QWORD *)(a1 + 164) = v13;
      return v7;
    }
    *(_BYTE *)(a1 + 159) = 1;
    v12 = v5;
    *(_BYTE *)(a1 + 153) = v4 == 0;
    v10 = off_18075D788;
    v11 = v4 == 0 ? 25 : 100;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v9, 1, 0);
  }
  LOBYTE(v7) = sub_1801EBE40(*(_QWORD **)(a1 + 144));
  return v7;
}
