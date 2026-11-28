/*
 * XREFs of sub_18034A320 @ 0x18034A320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_18034C750 @ 0x18034C750 (sub_18034C750.c)
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 *     sub_1805B01AC @ 0x1805B01AC (sub_1805B01AC.c)
 */

__int64 __fastcall sub_18034A320(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rbx
  _DWORD *v7; // rax
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = *(_DWORD *)(a1 + 184);
  if ( a2 == v2 )
  {
    if ( v2 )
    {
      v4 = *(_QWORD *)(a1 + 272);
      *(_DWORD *)(a1 + 184) = 0;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
        v4,
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
        0LL);
      v5 = sub_18030A2A8(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL));
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
    }
  }
  v6 = *(_QWORD *)(a1 + 176);
  if ( v6 )
  {
    if ( (int)sub_1805B01AC(*(_QWORD *)(a1 + 176)) >= 0 )
    {
      v7 = (_DWORD *)sub_18034C798(*(_QWORD *)(v6 + 16), *(unsigned int *)(v6 + 4), &v9);
      if ( *v7 == 1 )
      {
        *v7 = 2;
        ++*(_DWORD *)(v6 + 8);
        --*(_DWORD *)v6;
      }
    }
  }
  sub_18034C750(a1);
  return 0LL;
}
