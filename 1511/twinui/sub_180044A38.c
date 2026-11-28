/*
 * XREFs of sub_180044A38 @ 0x180044A38
 * Callers:
 *     sub_180044968 @ 0x180044968 (sub_180044968.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180044A38(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rbx
  DWORD CurrentThreadId; // eax
  int v10; // r10d
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-39h] BYREF
  DWORD v13; // [rsp+34h] [rbp-35h] BYREF
  __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  __int64 v15; // [rsp+40h] [rbp-29h]
  __int64 v16; // [rsp+48h] [rbp-21h]
  char v17[32]; // [rsp+50h] [rbp-19h] BYREF
  DWORD *v18; // [rsp+70h] [rbp+7h]
  int v19; // [rsp+78h] [rbp+Fh]
  int v20; // [rsp+7Ch] [rbp+13h]
  char v21[16]; // [rsp+80h] [rbp+17h] BYREF
  int *v22; // [rsp+90h] [rbp+27h]
  int v23; // [rsp+98h] [rbp+2Fh]
  int v24; // [rsp+9Ch] [rbp+33h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  sub_1800C57DC(&v14);
  v15 = -1LL;
  v16 = -1LL;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v14);
  sub_1800A37C4(a1);
  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_DWORD **)(v6 + 40);
  if ( *v7 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v6 + 40), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v20 = 0;
    v13 = CurrentThreadId;
    v18 = &v13;
    v19 = 4;
    sub_1800C7728(v21, v14);
    v24 = 0;
    v22 = &v12;
    v12 = a3;
    v23 = v10;
    v11 = sub_18014A484(a1);
    sub_1800AEDB0(v7, &unk_18064860E, *(_QWORD *)(a1 + 48) + 8LL, v11, 5, v17);
  }
  sub_1800A36A0(a1);
  return sub_1800C57DC(&v14);
}
