/*
 * XREFs of sub_1803FE960 @ 0x1803FE960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F9718 @ 0x1803F9718 (sub_1803F9718.c)
 *     sub_1803FDD34 @ 0x1803FDD34 (sub_1803FDD34.c)
 *     sub_180525B60 @ 0x180525B60 (sub_180525B60.c)
 */

__int64 __fastcall sub_1803FE960(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        _BYTE *a4)
{
  int v8; // eax
  int v9; // ebx
  int v10; // edx
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-10h] BYREF
  _BYTE v19[8]; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v21; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v22; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 1;
  if ( !*(_BYTE *)(a1 + 224) || !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, a2) )
    return 0LL;
  v21 = 0LL;
  sub_18002C5A4(&v21);
  v8 = (**a3)(a3, &unk_180608E18, &v21);
  v9 = v8;
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v21 + 24LL))(v21, &v22);
    if ( v22 )
    {
      v18 = v21;
      sub_180007414(&v18);
      (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *))(*(_QWORD *)v22 + 40LL))(v22, v19);
      v11 = *(_QWORD *)(a1 + 56);
      v9 = 0;
      if ( v11 != *(_QWORD *)(a1 + 72) || (v9 = sub_180525B60(a1 + 48, v11 + 1), v9 >= 0) )
      {
        ++*(_QWORD *)(a1 + 56);
        v12 = (_QWORD *)(*(_QWORD *)(a1 + 48) - 16LL + 16LL * *(_QWORD *)(a1 + 56));
        if ( v12 )
          sub_1803FDD34(v12, &v18);
      }
      sub_1803F9718(&v18);
      if ( v9 >= 0 )
      {
        LOBYTE(v13) = 1;
        v17 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64, __int64))(*(_QWORD *)v22 + 72LL))(
                v22,
                v21,
                v13);
        if ( v17 < 0 )
          sub_180145174(
            (int)retaddr,
            38,
            (int)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
            v17);
        *a4 = 0;
        v9 = 0;
        goto LABEL_18;
      }
      v10 = 36;
    }
    else
    {
      v9 = -2147023728;
      v10 = 35;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp", v9);
LABEL_18:
    sub_1800905C0(&v22, v14, v15, v16);
    goto LABEL_19;
  }
  sub_1800E45D0((int)retaddr, 32, (int)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp", v8);
LABEL_19:
  sub_18002C5A4(&v21);
  return (unsigned int)v9;
}
