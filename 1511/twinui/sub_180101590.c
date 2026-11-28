/*
 * XREFs of sub_180101590 @ 0x180101590
 * Callers:
 *     sub_1801014C0 @ 0x1801014C0 (sub_1801014C0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180101590(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rbx
  DWORD CurrentThreadId; // eax
  int v9; // r10d
  const GUID *v10; // rax
  int v11; // [rsp+30h] [rbp-59h] BYREF
  DWORD v12; // [rsp+34h] [rbp-55h] BYREF
  const WCHAR *v13; // [rsp+38h] [rbp-51h] BYREF
  __int64 v14; // [rsp+40h] [rbp-49h]
  __int64 v15; // [rsp+48h] [rbp-41h]
  __int64 v16; // [rsp+50h] [rbp-39h] BYREF
  char v17[32]; // [rsp+60h] [rbp-29h] BYREF
  DWORD *v18; // [rsp+80h] [rbp-9h]
  int v19; // [rsp+88h] [rbp-1h]
  int v20; // [rsp+8Ch] [rbp+3h]
  const WCHAR *v21[3]; // [rsp+90h] [rbp+7h] BYREF
  int v22; // [rsp+A8h] [rbp+1Fh]
  int v23; // [rsp+ACh] [rbp+23h]
  __int64 *v24; // [rsp+B0h] [rbp+27h]
  int v25; // [rsp+B8h] [rbp+2Fh]
  int v26; // [rsp+BCh] [rbp+33h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_1800C57DC((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  (*(void (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a2 + 112LL))(a2, &v13);
  sub_18010D330(a1);
  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_DWORD **)(v6 + 40);
  if ( *v7 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v6 + 40), 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v20 = 0;
    v12 = CurrentThreadId;
    v18 = &v12;
    v19 = 4;
    sub_1800C7728(v21, v13);
    v23 = 0;
    v26 = 0;
    v21[2] = (const WCHAR *)&v11;
    v24 = &v16;
    v11 = a3;
    v22 = v9;
    v16 = a2;
    v25 = 8;
    v10 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v7,
      byte_18064885F,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v10,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  }
  sub_1800AF01C(a1);
  sub_1800C57DC((__int64)&v13);
}
