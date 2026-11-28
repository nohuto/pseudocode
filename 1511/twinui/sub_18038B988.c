/*
 * XREFs of sub_18038B988 @ 0x18038B988
 * Callers:
 *     sub_18038B504 @ 0x18038B504 (sub_18038B504.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038BA40 @ 0x18038BA40 (sub_18038BA40.c)
 */

__int64 __fastcall sub_18038B988(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6, int a7)
{
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  __int64 result; // rax
  char v16; // [rsp+48h] [rbp+20h] BYREF

  sub_180008134((__int64 *)(a1 + 24), a3);
  v10 = a5;
  v11 = 3;
  *(_DWORD *)(a1 + 32) = a4;
  v12 = v10 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
      v11 = 2;
  }
  else
  {
    v11 = 1;
  }
  v13 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 36) = a6;
  v14 = a7;
  *(_DWORD *)(a1 + 40) = v11;
  *(_DWORD *)(a1 + 52) = v14;
  if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 112LL))(v13, &v16) >= 0 )
    *(_DWORD *)(a1 + 36) |= 2u;
  result = sub_1800C58B0(a1, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return sub_18038BA40(a1);
  return result;
}
