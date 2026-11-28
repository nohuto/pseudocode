/*
 * XREFs of sub_1803830F0 @ 0x1803830F0
 * Callers:
 *     sub_180381A80 @ 0x180381A80 (sub_180381A80.c)
 * Callees:
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803770A0 @ 0x1803770A0 (sub_1803770A0.c)
 *     sub_180377E70 @ 0x180377E70 (sub_180377E70.c)
 */

__int64 __fastcall sub_1803830F0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // r15
  int v13; // ebx
  _BYTE v15[4]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v16[4]; // [rsp+44h] [rbp-1Ch] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 (__fastcall **v18)(); // [rsp+50h] [rbp-10h] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+30h] BYREF

  h = 0LL;
  v18 = &off_18060DDA0;
  sub_1800516EC((__int64)&v18);
  v12 = (unsigned int)sub_1803770A0(a4);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _BYTE *, HGDIOBJ *, _BYTE *))(*(_QWORD *)a1 + 192LL))(
          a1,
          a2,
          v12,
          v17,
          v16,
          &h,
          v15);
  if ( v13 >= 0 )
  {
    v13 = sub_180377E70(h, a3, a6, a5);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a8 + 88LL))(a8, &v20);
      if ( v13 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 288LL))(a1, a2, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 272LL))(a1, a2, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 224LL))(a1, a2, 1LL);
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 352LL))(a1, a2, 1LL);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 256LL))(a1, a2, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 336LL))(a1, a2, v20);
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 216LL))(a1, a2, a7);
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 320LL))(
                a1,
                a2,
                (unsigned int)v12,
                0LL);
        if ( v13 >= 0 )
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, a2);
      }
    }
  }
  v18 = &off_18060DDA0;
  sub_1800516EC((__int64)&v18);
  return (unsigned int)v13;
}
