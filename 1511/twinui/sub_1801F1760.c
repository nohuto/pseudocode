/*
 * XREFs of sub_1801F1760 @ 0x1801F1760
 * Callers:
 *     sub_1801F20D0 @ 0x1801F20D0 (sub_1801F20D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F1410 @ 0x1801F1410 (sub_1801F1410.c)
 *     sub_1801F1D28 @ 0x1801F1D28 (sub_1801F1D28.c)
 */

__int64 __fastcall sub_1801F1760(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  int v4; // ebx
  _QWORD Parameter[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+70h] [rbp+20h] BYREF
  __int64 v8; // [rsp+78h] [rbp+28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v7 = v1;
  sub_1801F1D28(&v8);
  if ( (int)sub_1801F1410(&v8, (char *)(a1 + 25), &v7) >= 0 )
  {
    sub_18013F7D8(Parameter);
    v7 = 0LL;
    v3 = *(_QWORD *)(a1 + 16);
    sub_180008184(&v7);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 136LL))(v3, 1LL);
    if ( v4 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 25) )
        combase_140(v7, 0LL);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v8);
    }
    sub_180008184(&v7);
    sub_18013F888((__int64)Parameter);
    if ( v4 < 0 && *(_BYTE *)(a1 + 24) )
    {
      v7 = 0LL;
      sub_1800CA7D0(&v7);
      if ( (int)sub_1800D330C((_QWORD *)a1, (__int64)&stru_1805F2AA0, &v7) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 32LL))(v7, *(_QWORD *)(a1 + 16), 8LL);
      sub_1800CA7D0(&v7);
    }
  }
  return sub_1801F1D28(&v8);
}
