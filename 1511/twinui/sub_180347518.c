/*
 * XREFs of sub_180347518 @ 0x180347518
 * Callers:
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_180346EE8 @ 0x180346EE8 (sub_180346EE8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180347518(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r9
  int v4; // r14d
  __int64 v5; // rdi
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  void *v8; // rcx
  __int64 v9; // rbx
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-30h]
  __int128 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-10h]
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF

  v1 = *(_QWORD *)(a1 + 224);
  LODWORD(v11) = 0;
  *((_QWORD *)&v11 + 1) = 0LL;
  *(_QWORD *)&v12 = 0LL;
  *((_QWORD *)&v12 + 1) = 0x100000000LL;
  v14 = 0LL;
  LODWORD(v13) = -1;
  *(_QWORD *)((char *)&v13 + 4) = 0xFFFFFFFFLL;
  HIDWORD(v13) = 1;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v1 + 32LL))(
         v1,
         *(unsigned int *)(a1 + 256),
         0LL,
         &v11,
         0LL,
         0LL);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 232);
    v6 = v12;
    *(_OWORD *)(a1 + 360) = v11;
    v7 = v13;
    *(_OWORD *)(a1 + 376) = v6;
    *(_QWORD *)&v6 = v14;
    *(_OWORD *)(a1 + 392) = v7;
    *(_QWORD *)(a1 + 408) = v6;
    LOBYTE(v3) = 1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v5 + 184LL))(
           v5,
           *(_QWORD *)(a1 + 368),
           &v15,
           v3) < 0 )
    {
      sub_1800C57DC(a1 + 416);
    }
    else
    {
      v8 = *(void **)(a1 + 416);
      v9 = v15;
      if ( v8 )
        CoTaskMemFree(v8);
      *(_QWORD *)(a1 + 416) = v9;
      *(_QWORD *)(a1 + 432) = -1LL;
      *(_QWORD *)(a1 + 424) = -1LL;
    }
  }
  return (unsigned int)v4;
}
