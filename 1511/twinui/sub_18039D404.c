/*
 * XREFs of sub_18039D404 @ 0x18039D404
 * Callers:
 *     sub_18039AB40 @ 0x18039AB40 (sub_18039AB40.c)
 *     sub_18039CD60 @ 0x18039CD60 (sub_18039CD60.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039A1D0 @ 0x18039A1D0 (sub_18039A1D0.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1803A1E88 @ 0x1803A1E88 (sub_1803A1E88.c)
 *     sub_1803A50E4 @ 0x1803A50E4 (sub_1803A50E4.c)
 *     sub_1803A9300 @ 0x1803A9300 (sub_1803A9300.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 */

__int64 __fastcall sub_18039D404(__int64 a1)
{
  bool v1; // r14
  int v3; // eax
  int v4; // r8d
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  DirectUI::Element *v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int128 v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+40h] [rbp-C0h]
  int v14; // [rsp+48h] [rbp-B8h]
  int v15; // [rsp+4Ch] [rbp-B4h]
  int v16; // [rsp+50h] [rbp-B0h]
  int v17; // [rsp+54h] [rbp-ACh]
  int v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+5Ch] [rbp-A4h]
  _OWORD v20[8]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v21[10]; // [rsp+E0h] [rbp-20h] BYREF
  char v22; // [rsp+198h] [rbp+98h] BYREF
  int v23; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v24; // [rsp+1A8h] [rbp+A8h] BYREF

  v1 = 1;
  v3 = sub_18004C034(a1, 1);
  v5 = sub_18039F7F4(v3, (unsigned int)L"AppSpace", v4, a1, 0LL, (__int64)&v24);
  if ( v5 >= 0 )
  {
    v6 = sub_18039A1D0(v24);
    v7 = *(_QWORD *)(a1 + 736);
    v13 = 0;
    v8 = (DirectUI::Element *)v6;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v15 = 0xFFFFFF;
    v16 = 0xFFFFFF;
    v12 = 0LL;
    v14 = 100;
    v5 = sub_1803AAE18(v7, &v12);
    if ( v5 < 0 )
      goto LABEL_9;
    v5 = sub_1803A1E88(v9, *(_QWORD *)(a1 + 736), &v12, v20);
    if ( v5 < 0 )
      goto LABEL_9;
    v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 736) + 80LL))(*(_QWORD *)(a1 + 736), &v22);
    if ( v5 < 0 )
      goto LABEL_9;
    if ( !*(_BYTE *)(a1 + 801) )
      v1 = *(_BYTE *)(a1 + 802) != 0;
    LOBYTE(v10) = v1;
    (*(void (__fastcall **)(DirectUI::Element *, __int64))(*(_QWORD *)v8 + 368LL))(v8, v10);
    sub_1803A50E4(v8);
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 736) + 176LL))(*(_QWORD *)(a1 + 736), &v23);
    v21[0] = v20[0];
    v21[1] = v20[1];
    v21[2] = v20[2];
    v21[3] = v20[3];
    v21[4] = v20[4];
    v21[5] = v20[5];
    v21[6] = v20[6];
    v21[7] = v20[7];
    v5 = sub_1803A9300((int)a1 + 808, (~v22 & 0x40 | 0x80u) >> 6, (_DWORD)v8, (unsigned int)v21, (__int64)&v12);
    if ( v5 < 0 )
LABEL_9:
      DirectUI::Element::Destroy(v8, 0);
    else
      *(_DWORD *)(a1 + 768) = v23;
    sub_18039A90C((LPVOID *)&v12);
  }
  return (unsigned int)v5;
}
