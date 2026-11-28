/*
 * XREFs of sub_1804BB530 @ 0x1804BB530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B94BC @ 0x1804B94BC (sub_1804B94BC.c)
 *     sub_1804B9540 @ 0x1804B9540 (sub_1804B9540.c)
 *     sub_1804B99C0 @ 0x1804B99C0 (sub_1804B99C0.c)
 *     sub_1804BC014 @ 0x1804BC014 (sub_1804BC014.c)
 *     sub_18056AA1C @ 0x18056AA1C (sub_18056AA1C.c)
 */

__int64 __fastcall sub_1804BB530(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  _QWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-30h]
  __int64 v15[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+90h] [rbp+40h] BYREF
  __int64 v18; // [rsp+98h] [rbp+48h] BYREF

  v17 = 0LL;
  sub_180008184(&v17);
  v4 = sub_1800D330C((_QWORD *)(*(_QWORD *)(a1 + 168) + 16LL), (__int64)&stru_18061F8B0, &v17);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 288LL))(v17);
    if ( v4 >= 0 )
    {
      sub_1804BC014();
      v7 = sub_18056AA1C(v6, v5, &v16);
      v8 = v16;
      v18 = a1 - 56;
      if ( v7 < 0 )
        v8 = 550;
      sub_180007414(&v18);
      v16 = a2;
      sub_180007414(&v16);
      v9 = sub_1804B9540(v15, &v18, &v16, &v17);
      CurrentThreadId = GetCurrentThreadId();
      v4 = sub_1804B94BC(v12, v11, CurrentThreadId, v8, v14, (__int64)v9);
      sub_1804B99C0(v15);
      sub_180008184(&v16);
      if ( a1 != 56 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 56) + 16LL))(a1 - 56);
    }
  }
  sub_180008184(&v17);
  return (unsigned int)v4;
}
