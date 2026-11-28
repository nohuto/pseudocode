/*
 * XREFs of sub_18001AE90 @ 0x18001AE90
 * Callers:
 *     sub_180019224 @ 0x180019224 (sub_180019224.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001A5BC @ 0x18001A5BC (sub_18001A5BC.c)
 *     sub_18001A620 @ 0x18001A620 (sub_18001A620.c)
 *     sub_18001BBD0 @ 0x18001BBD0 (sub_18001BBD0.c)
 *     sub_18001C4A8 @ 0x18001C4A8 (sub_18001C4A8.c)
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18012DDAC @ 0x18012DDAC (sub_18012DDAC.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001AE90(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD, __int64); // rdi
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // eax
  DWORD CurrentThreadId; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 *v17; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v18; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v20[6]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  char v22[32]; // [rsp+190h] [rbp+90h] BYREF
  DWORD *v23; // [rsp+1B0h] [rbp+B0h]
  int v24; // [rsp+1B8h] [rbp+B8h]
  int v25; // [rsp+1BCh] [rbp+BCh]
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( !sub_18001A5BC(a1) )
  {
    v4 = sub_1800C769C();
    sub_1800A399C(v20, *(_QWORD *)(v4 + 8), "SnapAssistProcessing");
    v20[0] = off_1805F1460;
    sub_1800A37C4(v20);
    v5 = *(_DWORD **)(v21 + 40);
    if ( *v5 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v21 + 40), 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v25 = 0;
      v18 = CurrentThreadId;
      v23 = &v18;
      v24 = 4;
      v15 = sub_18014A484(v20);
      sub_1800AEDB0(v5, &unk_1806513B0, v21 + 8, v15, 3, v22);
    }
    sub_1800A36A0(v20);
    v17 = 0LL;
    v19[0] = 0LL;
    v19[1] = 0LL;
    sub_180008184((__int64 *)&v17);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)a2 + 56LL))(a2, &v17);
    v7 = v6;
    if ( v6 < 0 )
    {
      v16 = 38LL;
      goto LABEL_23;
    }
    v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*v17 + 88))(v17, v19);
    v7 = v6;
    if ( v6 < 0 )
    {
      v16 = 39LL;
      goto LABEL_23;
    }
    if ( !(unsigned __int8)sub_18012DDAC(a2) )
    {
LABEL_14:
      sub_1800A3830(v20, 0LL);
      v7 = 0;
LABEL_15:
      sub_180008184((__int64 *)&v17);
      sub_18001C4A8(v20);
      return v7;
    }
    v8 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 40LL);
    if ( v8 == sub_18001BBD0 )
      v9 = sub_18001BBD0(*(_QWORD *)(a1 + 88), a2);
    else
      v9 = v8(*(_QWORD *)(a1 + 88), a2);
    v10 = v9;
    if ( v9 == 3 )
    {
      v11 = 1;
    }
    else
    {
      v11 = 0;
      if ( v10 == 1 )
      {
        v12 = 2;
        goto LABEL_13;
      }
    }
    v12 = v11 & 0xFFFFFFFD;
LABEL_13:
    v6 = sub_18001A620((_QWORD *)a1, 0LL, v17, 0LL, v12);
    v7 = v6;
    if ( v6 >= 0 )
      goto LABEL_14;
    v16 = 46LL;
LABEL_23:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v6);
    goto LABEL_15;
  }
  return 2147947423LL;
}
