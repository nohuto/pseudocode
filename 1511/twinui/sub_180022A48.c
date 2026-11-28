/*
 * XREFs of sub_180022A48 @ 0x180022A48
 * Callers:
 *     sub_1800229A0 @ 0x1800229A0 (sub_1800229A0.c)
 * Callees:
 *     sub_180022B50 @ 0x180022B50 (sub_180022B50.c)
 *     sub_180022E20 @ 0x180022E20 (sub_180022E20.c)
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180022A48(__int64 a1)
{
  unsigned int i; // esi
  __int64 (__fastcall *v3)(_QWORD, _QWORD, void *, __int64 *); // rbp
  int v4; // eax
  void (__fastcall *v5)(__int64, _QWORD); // rbp
  __int64 v6; // r14
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 24); ++i )
  {
    v7 = 0LL;
    v3 = *(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 16) + 32LL);
    if ( (char *)v3 == (char *)sub_18009F150 )
      v4 = sub_18009F150(*(_QWORD *)(a1 + 16), i, &unk_1805F5460, &v7);
    else
      v4 = v3(*(_QWORD *)(a1 + 16), i, &unk_1805F5460, &v7);
    if ( v4 >= 0 && !*(_DWORD *)a1 )
    {
      v5 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL);
      if ( (char *)v5 == (char *)sub_180022E20 )
      {
        sub_180022E20(v7, *(_QWORD *)(a1 + 8));
      }
      else if ( (char *)v5 == (char *)sub_180022B50 )
      {
        sub_180022B50(v7, *(_QWORD *)(a1 + 8));
      }
      else
      {
        v5(v7, *(_QWORD *)(a1 + 8));
      }
    }
    v6 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
}
