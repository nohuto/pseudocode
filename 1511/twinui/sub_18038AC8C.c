/*
 * XREFs of sub_18038AC8C @ 0x18038AC8C
 * Callers:
 *     sub_18038B234 @ 0x18038B234 (sub_18038B234.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18038AC8C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax

  *(_BYTE *)(a1 + 136) = a6;
  *(_DWORD *)(a1 + 132) = a5;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 192LL))(a2);
  v11 = sub_1800C58B0(a1 + 40, v10, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v11 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 200LL))(a2);
    v11 = sub_1800C58B0(a1 + 88, v12, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v11 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
      v11 = sub_1800C58B0(a1 + 64, v13, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v11 >= 0 )
      {
        v11 = sub_1800B7950((__int64 *)(a1 + 120), (__int64)dword_180621DD8, a4, 1);
        if ( v11 >= 0 )
          sub_180008134((__int64 *)(a1 + 112), a3);
      }
    }
  }
  return (unsigned int)v11;
}
