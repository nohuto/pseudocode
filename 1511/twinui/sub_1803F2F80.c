/*
 * XREFs of sub_1803F2F80 @ 0x1803F2F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180147FDC @ 0x180147FDC (sub_180147FDC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F2144 @ 0x1803F2144 (sub_1803F2144.c)
 */

char __fastcall sub_1803F2F80(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v5; // bl
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  volatile signed __int32 **v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  volatile signed __int32 *v24[5]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  volatile signed __int32 *v26; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v27; // [rsp+78h] [rbp+20h] BYREF

  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 240LL))(
         *(_QWORD *)(a1 + 160),
         a2,
         a3);
  if ( !v5 )
  {
    if ( a2 == 39 )
    {
      v6 = 4;
    }
    else
    {
      if ( a2 != 37 )
        return v5;
      v6 = 3;
    }
    (*(void (__fastcall **)(__int64, volatile signed __int32 **, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a1 + 272LL))(
      a1,
      &v27,
      *(_QWORD *)(a1 + 160),
      v6,
      0);
    if ( v27 )
    {
      if ( (unsigned __int8)sub_180097790(v27, *(volatile signed __int32 **)(a1 + 736)) )
      {
        v10 = sub_180147FDC(v6);
        v26 = 0LL;
        v11 = v10;
        sub_1800905C0(&v26, v12, v13, v14);
        v15 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, volatile signed __int32 **))(a1 + 728))(
                *(_QWORD *)(a1 + 728),
                &dword_1805EEBE0,
                &v26);
        if ( v15 >= 0 )
        {
          v19 = (volatile signed __int32 **)(*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v26 + 272LL))(
                                              v26,
                                              v24,
                                              0LL,
                                              v11,
                                              0);
          sub_1803F2144(*v19);
          sub_1800905C0(v24, v20, v21, v22);
        }
        else
        {
          sub_180145174(
            (int)retaddr,
            132,
            (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
            v15);
        }
        sub_1800905C0(&v26, v16, v17, v18);
      }
      (*(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)a1 + 288LL))(a1, v27);
    }
    v5 = 1;
    sub_1800905C0(&v27, v7, v8, v9);
  }
  return v5;
}
