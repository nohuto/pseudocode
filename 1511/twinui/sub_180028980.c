/*
 * XREFs of sub_180028980 @ 0x180028980
 * Callers:
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 * Callees:
 *     sub_180006CE8 @ 0x180006CE8 (sub_180006CE8.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002A1A0 @ 0x18002A1A0 (sub_18002A1A0.c)
 *     sub_18002A3D0 @ 0x18002A3D0 (sub_18002A3D0.c)
 *     sub_18002A430 @ 0x18002A430 (sub_18002A430.c)
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_18002D1D8 @ 0x18002D1D8 (sub_18002D1D8.c)
 *     sub_18004B7F0 @ 0x18004B7F0 (sub_18004B7F0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180028980(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // r8
  int v5; // eax
  __int64 (__fastcall *v6)(_QWORD, __int64); // rdi
  char v7; // bl
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  _QWORD v12[2]; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  LODWORD(v14) = 0;
  v15 = 0LL;
  if ( *(_QWORD *)(a1 + 64) )
  {
    sub_1800CA7D0(&v15);
    v9 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64))(
           *(_QWORD *)(a1 + 64),
           &unk_1805F8590,
           &v15);
    if ( v9 < 0 )
      sub_180145174(retaddr, 212LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v9);
  }
  v12[0] = 0LL;
  v14 = 0LL;
  sub_18013EBF4(&v14);
  v2 = v15;
  v3 = sub_180006CE8((_QWORD *)(a1 + 48), &v16);
  v5 = sub_18002A430(*v3, v2, v4, &v14);
  if ( v5 < 0 )
  {
    v10 = 217LL;
  }
  else
  {
    v5 = sub_18002A3D0(a1 + 32, v12);
    if ( v5 < 0 )
    {
      v10 = 218LL;
    }
    else
    {
      v6 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v12[0] + 168LL);
      if ( v6 == sub_18002C980 )
        v5 = sub_18002C980(v12[0], v14);
      else
        v5 = v6(v12[0], v14);
      if ( v5 >= 0 )
      {
        v7 = 0;
        goto LABEL_8;
      }
      v10 = 219LL;
    }
  }
  sub_180145174(retaddr, v10, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v5);
  v7 = 1;
LABEL_8:
  sub_180007844(&v16);
  if ( v7 )
  {
    v16 = 0LL;
    v11 = sub_18004B7F0(a1 + 40, &v16);
    if ( v11 < 0 )
      sub_180145174(retaddr, 222LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v11);
    sub_18002A1A0(&v16);
    sub_180008184(&v16);
  }
  sub_18013EBF4(&v14);
  sub_18002D1D8(v12);
  return sub_1800CA7D0(&v15);
}
