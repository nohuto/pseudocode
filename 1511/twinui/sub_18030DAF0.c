/*
 * XREFs of sub_18030DAF0 @ 0x18030DAF0
 * Callers:
 *     sub_180163920 @ 0x180163920 (sub_180163920.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180308AEC @ 0x180308AEC (sub_180308AEC.c)
 *     sub_180317AD0 @ 0x180317AD0 (sub_180317AD0.c)
 *     sub_180319AA8 @ 0x180319AA8 (sub_180319AA8.c)
 */

__int64 __fastcall sub_18030DAF0(__int64 a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rax
  int v4; // ecx
  int v5; // ecx
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 v9; // rsi
  __int64 v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( *(_BYTE *)(a1 + 1346) )
  {
    v3 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 112LL))(a1, &v12);
    v4 = *(_DWORD *)(a1 + 368);
    v13 = 0;
    v5 = v4 - *v3;
    v6 = 0;
    if ( v5 > 0 )
      v6 = v5;
    v12 = v6;
    v7 = sub_180308AEC((unsigned int *)(a1 + 832), &v13, &v12);
    return sub_180319AA8(a1 - 8, v7);
  }
  else
  {
    v9 = a1 - 8;
    if ( sub_180317AD0(a1 - 8) )
    {
      v10 = sub_180317AD0(v9);
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v10 + 192) + 8LL))(v10 + 192);
      return (unsigned int)sub_180319AA8(v9, v11);
    }
    return v1;
  }
}
