/*
 * XREFs of sub_1805931A4 @ 0x1805931A4
 * Callers:
 *     sub_180232D90 @ 0x180232D90 (sub_180232D90.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805933C8 @ 0x1805933C8 (sub_1805933C8.c)
 */

void __fastcall sub_1805931A4(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v6; // rax
  __int64 v7; // r10
  int v8; // [rsp+30h] [rbp-39h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp-31h] BYREF
  __int64 v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  _BYTE v12[32]; // [rsp+50h] [rbp-19h] BYREF
  const WCHAR *v13[3]; // [rsp+70h] [rbp+7h] BYREF
  int v14; // [rsp+88h] [rbp+1Fh]
  int v15; // [rsp+8Ch] [rbp+23h]
  int *v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+98h] [rbp+2Fh]
  int v18; // [rsp+9Ch] [rbp+33h]
  int v19; // [rsp+E0h] [rbp+77h] BYREF

  v19 = a3;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_1800C57DC((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a2 + 32LL))(a2, &v9) >= 0 )
  {
    v6 = sub_1805933C8();
    if ( **(_DWORD **)(v6 + 8) > 5u )
    {
      if ( sub_18010E4F4(*(_QWORD *)(v6 + 8), 0x200000000000LL) )
      {
        sub_1800C7728(v13, v9);
        v15 = 0;
        v18 = 0;
        v13[2] = (const WCHAR *)&v19;
        v14 = 4;
        v17 = 4;
        v8 = a4;
        v16 = &v8;
        sub_1800AEDB0(v7, byte_18065713E, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v12);
      }
    }
  }
  sub_1800C57DC((__int64)&v9);
}
