/*
 * XREFs of sub_1800C00A0 @ 0x1800C00A0
 * Callers:
 *     sub_1800169A0 @ 0x1800169A0 (sub_1800169A0.c)
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 *     sub_18001850C @ 0x18001850C (sub_18001850C.c)
 *     sub_180018A40 @ 0x180018A40 (sub_180018A40.c)
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_18001A944 @ 0x18001A944 (sub_18001A944.c)
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18001B9CC @ 0x18001B9CC (sub_18001B9CC.c)
 *     sub_18001DE68 @ 0x18001DE68 (sub_18001DE68.c)
 *     sub_1800395A0 @ 0x1800395A0 (sub_1800395A0.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800D8A30 @ 0x1800D8A30 (sub_1800D8A30.c)
 *     sub_1800DABB8 @ 0x1800DABB8 (sub_1800DABB8.c)
 *     sub_1800DCF04 @ 0x1800DCF04 (sub_1800DCF04.c)
 *     sub_1800DD7F8 @ 0x1800DD7F8 (sub_1800DD7F8.c)
 *     sub_1800E1D20 @ 0x1800E1D20 (sub_1800E1D20.c)
 *     sub_1800E2208 @ 0x1800E2208 (sub_1800E2208.c)
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 *     sub_1800E2F40 @ 0x1800E2F40 (sub_1800E2F40.c)
 *     sub_18012DDAC @ 0x18012DDAC (sub_18012DDAC.c)
 *     sub_1801460C8 @ 0x1801460C8 (sub_1801460C8.c)
 *     sub_18020273C @ 0x18020273C (sub_18020273C.c)
 *     sub_180203000 @ 0x180203000 (sub_180203000.c)
 *     sub_180279BC4 @ 0x180279BC4 (sub_180279BC4.c)
 *     sub_1802B9F24 @ 0x1802B9F24 (sub_1802B9F24.c)
 *     sub_1802BB208 @ 0x1802BB208 (sub_1802BB208.c)
 *     sub_1802BBF20 @ 0x1802BBF20 (sub_1802BBF20.c)
 *     sub_1804E7900 @ 0x1804E7900 (sub_1804E7900.c)
 *     sub_180504388 @ 0x180504388 (sub_180504388.c)
 *     sub_18050BC38 @ 0x18050BC38 (sub_18050BC38.c)
 *     sub_180516630 @ 0x180516630 (sub_180516630.c)
 *     sub_180530E40 @ 0x180530E40 (sub_180530E40.c)
 *     sub_180535C30 @ 0x180535C30 (sub_180535C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C00A0(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  int (__fastcall **v1)(_QWORD, void *, __int64 *); // rax
  int (__fastcall **v3)(_QWORD, void *, __int64 *); // rax
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v11; // rdi
  _QWORD v12[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  v1 = *a1;
  v12[0] = 0LL;
  v16 = 0LL;
  if ( (*v1)(a1, &unk_1805F0D10, &v16) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 24LL))(v16, v12);
  }
  else
  {
    v3 = *a1;
    v15 = 0LL;
    if ( (*v3)(a1, &unk_1805F0D30, &v15) >= 0 )
    {
      v14 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v14) >= 0 )
      {
        v13 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v14 + 24LL))(
               v14,
               5LL,
               &unk_1805F0D20,
               &v13);
        if ( v4 == -2147023728 )
        {
          v11 = v14;
          sub_180008184(&v13);
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 0LL,
                 &unk_1805F0D20,
                 &v13);
        }
        if ( v4 >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, v12);
        v5 = v13;
        if ( v13 )
        {
          v13 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
      v6 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    v7 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  v8 = v16;
  v9 = v12[0];
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v9;
}
