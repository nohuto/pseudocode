/*
 * XREFs of sub_18007C1E0 @ 0x18007C1E0
 * Callers:
 *     sub_180076634 @ 0x180076634 (sub_180076634.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800FDFA4 @ 0x1800FDFA4 (sub_1800FDFA4.c)
 *     sub_1800FE190 @ 0x1800FE190 (sub_1800FE190.c)
 *     sub_1800FE910 @ 0x1800FE910 (sub_1800FE910.c)
 *     sub_1800FE9B0 @ 0x1800FE9B0 (sub_1800FE9B0.c)
 *     sub_1800FEAEC @ 0x1800FEAEC (sub_1800FEAEC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18007C1E0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5, __int64 *a6)
{
  _QWORD *v6; // r14
  int v9; // edi
  __int64 (__fastcall ***v10)(_QWORD, void *, _QWORD *); // rbx
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // rdi
  int v12; // eax
  __int64 (__fastcall *v13)(_QWORD, void *, _QWORD *); // rdi
  int v14; // eax
  void (__fastcall *v15)(_QWORD); // rsi
  int v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, void *, _QWORD *); // [rsp+38h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v6 = a5;
  v17 = 4;
  if ( a5 )
    *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 464) + 24LL))(
         *(_QWORD *)(a1 + 464),
         a2,
         4LL,
         a4);
  if ( v9 >= 0 )
  {
    a5 = *(_QWORD **)(a1 + 456);
    v19 = *(_QWORD *)(a1 + 440);
    sub_1800FEAEC((unsigned int)&v18, (unsigned int)&v19, (unsigned int)&a5, (_DWORD)a6, (__int64)&v17);
    v10 = v18;
    if ( v18 )
    {
      v9 = sub_1800FDFA4(v18);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*(_QWORD *)*a4 + 224LL))(
               *a4,
               v10);
        if ( v9 >= 0 )
        {
          v11 = (__int64 (__fastcall *)(_QWORD, _QWORD))(*v10)[3];
          v12 = v11 == sub_1800FE190 ? sub_1800FE190(v10, *a4) : v11(v10, *a4);
          v9 = v12;
          if ( v12 >= 0 )
          {
            if ( v6 )
            {
              v13 = **v10;
              if ( (char *)v13 == (char *)sub_1800FE910 )
                v14 = sub_1800FE910(v10, &unk_1805F9B00, v6);
              else
                v14 = v13(v10, &unk_1805F9B00, v6);
              v9 = v14;
            }
          }
        }
      }
      v15 = (void (__fastcall *)(_QWORD))(*v10)[2];
      if ( (char *)v15 == (char *)sub_1800FE9B0 )
        sub_1800FE9B0(v10);
      else
        v15(v10);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  sub_180008184(a6);
  return (unsigned int)v9;
}
