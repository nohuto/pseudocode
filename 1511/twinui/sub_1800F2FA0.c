/*
 * XREFs of sub_1800F2FA0 @ 0x1800F2FA0
 * Callers:
 *     sub_180024D10 @ 0x180024D10 (sub_180024D10.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F2FA0(__int64 a1)
{
  __int64 v1; // rsi
  signed __int32 v3; // edi
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  HDWP v15; // rsi
  unsigned __int64 v16; // rbx
  HWND *v17; // r14
  _QWORD v19[10]; // [rsp+40h] [rbp-78h] BYREF

  v1 = *(_QWORD *)(a1 + 168);
  v3 = -2147019873;
  if ( v1 && (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 168)) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 24LL))(*(_QWORD *)(a1 + 208));
    v5 = *(_QWORD *)(a1 + 184);
    v19[1] = 0LL;
    v19[0] = v4;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    v7 = *(_QWORD *)(a1 + 192);
    v19[2] = v6;
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    v9 = *(_QWORD *)(a1 + 224);
    v19[3] = v8;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    v11 = *(_QWORD *)(a1 + 216);
    v19[5] = 0LL;
    v19[4] = v10;
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v13 = *(_QWORD *)(a1 + 200);
    v19[7] = 0LL;
    v19[6] = v12;
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v19[9] = 0LL;
    v19[8] = v14;
    v15 = BeginDeferWindowPos(5);
    if ( v15 )
    {
      v3 = 0;
      v16 = 0LL;
    }
    else
    {
      v16 = 0LL;
      v3 = sub_1800B1F90();
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
    v17 = (HWND *)v19;
    do
    {
      if ( v16 >= 5 )
        break;
      v15 = DeferWindowPos(v15, *v17, v17[1], 0, 0, 0, 0, 0x13u);
      v3 = v15 ? 0 : sub_1800B1F90();
      ++v16;
      v17 += 2;
    }
    while ( v3 >= 0 );
    if ( v15 )
      EndDeferWindowPos(v15);
  }
  return (unsigned int)v3;
}
