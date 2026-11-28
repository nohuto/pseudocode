/*
 * XREFs of sub_18032F6B4 @ 0x18032F6B4
 * Callers:
 *     sub_18032F20C @ 0x18032F20C (sub_18032F20C.c)
 *     sub_180330A00 @ 0x180330A00 (sub_180330A00.c)
 *     sub_18033291C @ 0x18033291C (sub_18033291C.c)
 *     sub_180344FAC @ 0x180344FAC (sub_180344FAC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180321B08 @ 0x180321B08 (sub_180321B08.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_18032F6B4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v6; // ebx
  _WORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  _WORD *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0;
  *a3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v6 = sub_18004C518((__int64)&v11, (_QWORD *)(a1 + 528));
  if ( v6 >= 0 )
  {
    v7 = v11;
    if ( !v11 || !*v11 )
    {
      v15 = 0LL;
      sub_180008184(&v15);
      v8 = sub_18057D958(a1, qword_180761C38);
      sub_180321B08(v8, &v15);
      v14 = 0LL;
      sub_180008184(&v14);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 32LL))(
             v15,
             *(_QWORD *)(a1 + 240),
             &v14);
      if ( v6 >= 0 )
      {
        v9 = v14;
        *a2 = 1;
        sub_1800C57DC((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _WORD **))(*(_QWORD *)v9 + 136LL))(
               v9,
               &rpkey,
               &v11);
      }
      sub_180008184(&v14);
      sub_180008184(&v15);
      v7 = v11;
    }
    if ( v6 >= 0 )
    {
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a3 = v7;
    }
  }
  sub_1800C57DC((__int64)&v11);
  return (unsigned int)v6;
}
