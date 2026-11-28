/*
 * XREFs of sub_1800AE6D0 @ 0x1800AE6D0
 * Callers:
 *     sub_18000C69C @ 0x18000C69C (sub_18000C69C.c)
 *     sub_18005C8B4 @ 0x18005C8B4 (sub_18005C8B4.c)
 * Callees:
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 *     sub_1800AF03C @ 0x1800AF03C (sub_1800AF03C.c)
 *     sub_1800AF0DC @ 0x1800AF0DC (sub_1800AF0DC.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140744 @ 0x180140744 (sub_180140744.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180295B38 @ 0x180295B38 (sub_180295B38.c)
 */

__int64 __fastcall sub_1800AE6D0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r14
  unsigned int v9; // ebx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v13[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+60h] [rbp-A0h]
  int *v15; // [rsp+68h] [rbp-98h]
  int *v16; // [rsp+70h] [rbp-90h]
  int v17; // [rsp+78h] [rbp-88h] BYREF
  char v18; // [rsp+7Ch] [rbp-84h]
  _BYTE v19[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+A8h] [rbp-58h] BYREF
  const char *v22; // [rsp+B0h] [rbp-50h]
  void *Block; // [rsp+B8h] [rbp-48h]
  char v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  _BYTE v26[144]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+160h] [rbp+60h]
  __int64 v28; // [rsp+168h] [rbp+68h]
  __int64 v29; // [rsp+170h] [rbp+70h]
  __int64 v30; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v31[32]; // [rsp+180h] [rbp+80h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+1A0h] [rbp+A0h]
  __int64 v33; // [rsp+1A8h] [rbp+A8h]
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  *a2 = 0LL;
  if ( !*(_QWORD *)(a1 + 208) )
    return 2147943568LL;
  v4 = *(_QWORD *)(sub_1800AF43C() + 8);
  v13[1] = (__int64 *)&v12;
  v15 = &v21;
  v16 = &v17;
  v20 = v4;
  v22 = "GetImmersiveMonitor";
  v13[0] = 0LL;
  v13[2] = 0LL;
  v14 = 0;
  v17 = 0;
  v18 = 0;
  v24 = 0;
  v21 = 0;
  Block = 0LL;
  v25 = 1LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(v26, 0, sizeof(v26));
  v29 = 0LL;
  v12 = off_1805EF3C8;
  v30 = 0LL;
  sub_1800AF03C(&v12);
  v5 = (_DWORD *)*((_QWORD *)v16 + 5);
  if ( *v5 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v33 = 4LL;
    v6 = sub_18014A484(&v12);
    sub_1800AEDB0(v5, &unk_1806499EB, v16 + 2, v6, 3, v31);
  }
  if ( !v14 )
    sub_1800A4DB0((__int64)v13);
  v7 = *(_QWORD *)(a1 + 88);
  *a2 = 0LL;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40);
    if ( v8 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*(_QWORD *)(v7 + 40));
    *a2 = *(_QWORD *)(v7 + 40);
    sub_1800AF0DC(&v12);
    v9 = 0;
  }
  else
  {
    v9 = -2147023728;
    sub_1800E45D0(retaddr, 253LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", 2147943568LL);
  }
  v12 = off_1805EF3C8;
  sub_1800AEFD0(&v12);
  sub_180140744(&v30);
  sub_1800A3DF8((__int64)v26);
  if ( v24 )
  {
    free(Block);
    v24 = 0;
  }
  Block = 0LL;
  if ( v17 == 1 )
  {
    v17 = 2;
    sub_180295B38(v20, v19);
  }
  v17 = 3;
  if ( v14 )
    sub_1800A4E84(v13);
  return v9;
}
