/*
 * XREFs of sub_1801E2F88 @ 0x1801E2F88
 * Callers:
 *     unknown_libname_63 @ 0x1801732FC (unknown_libname_63.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_1801437B8 @ 0x1801437B8 (sub_1801437B8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1801E2F88(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v6; // [rsp+50h] [rbp-38h]
  int v7; // [rsp+58h] [rbp-30h]
  int v8; // [rsp+5Ch] [rbp-2Ch]
  __int64 v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(_QWORD *)(a1 + 8);
    v2 = *(_QWORD *)a1 + 76LL;
    v3 = (_DWORD *)*((_QWORD *)sub_1801437B8() + 1);
    if ( *v3 > 5u )
    {
      if ( sub_18010E4F4((__int64)v3, 0x400000000000LL) )
      {
        v8 = 0;
        v11 = 0;
        v7 = 4;
        v10 = 4;
        v6 = v2;
        v9 = v1;
        sub_1800AEDB0(v4, byte_180641EFD, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
      }
    }
  }
}
