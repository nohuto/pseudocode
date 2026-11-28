/*
 * XREFs of sub_1803C5C00 @ 0x1803C5C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C5480 @ 0x1803C5480 (sub_1803C5480.c)
 */

__int64 __fastcall sub_1803C5C00(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rsi
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  char v9; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 905) )
    return 2147942487LL;
  v2 = *(_DWORD *)(a1 + 32);
  v3 = a1 - 24;
  v8 = a1 - 24;
  v7 = v2;
  if ( v2 == 7
    && (v4 = *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 32) = 8,
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 88LL))(v4),
        v6 = v5,
        v5 < 0) )
  {
    sub_1800E45D0((int)retaddr, 832, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v5);
  }
  else
  {
    v6 = 0;
  }
  v9 = 0;
  sub_1803C5480(&v7, (int *)(v3 + 56));
  return v6;
}
