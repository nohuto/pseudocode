/*
 * XREFs of sub_180201EF4 @ 0x180201EF4
 * Callers:
 *     sub_1802022A0 @ 0x1802022A0 (sub_1802022A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180201EF4(__int64 a1, __int64 *a2)
{
  char v4; // si
  __int64 v5; // rdi
  __int64 v6; // rax
  void (__fastcall *v7)(__int64 *, _QWORD, RECT *); // rbx
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+28h] [rbp-28h] BYREF
  RECT rcSrc1; // [rsp+38h] [rbp-18h] BYREF

  v4 = 1;
  if ( !(*(unsigned int (__fastcall **)(__int64 *))(*a2 + 80))(a2) )
    return 0;
  v9 = 0LL;
  if ( !*(_QWORD *)(a1 + 184) )
    goto LABEL_19;
  *(_QWORD *)&rcDst.left = 0LL;
  sub_180008184((__int64 *)&rcDst.left);
  if ( (*(int (__fastcall **)(__int64 *, void *, tagRECT *))(*a2 + 32))(a2, &unk_1805F0E38, &rcDst) >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 184);
    sub_1800CE624(&v9);
    (*(void (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 64LL))(
      v5,
      *(_QWORD *)&rcDst.left,
      &unk_18061FBB8,
      &v9);
  }
  sub_180008184((__int64 *)&rcDst.left);
  if ( !v9 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9) == 1 )
  {
LABEL_19:
    if ( (*(unsigned int (__fastcall **)(__int64 *))(*a2 + 88))(a2) )
    {
      if ( v9 )
        goto LABEL_14;
      v6 = *a2;
      *(_QWORD *)&rcSrc1.left = 0LL;
      *(_QWORD *)&rcSrc1.right = 0LL;
      *(_QWORD *)&rcDst.left = 0LL;
      v7 = *(void (__fastcall **)(__int64 *, _QWORD, RECT *))(v6 + 56);
      *(_QWORD *)&rcDst.right = 0LL;
      v7(a2, 0LL, &rcSrc1);
      (*(void (__fastcall **)(__int64 *, _QWORD, tagRECT *))(*a2 + 72))(a2, 0LL, &rcDst);
      if ( sub_1801380D4(&rcSrc1, &rcDst) )
        goto LABEL_14;
    }
    else if ( v9 )
    {
      *(_QWORD *)&rcDst.left = 0LL;
      *(_QWORD *)&rcDst.right = 0LL;
      *(_QWORD *)&rcSrc1.left = 0LL;
      *(_QWORD *)&rcSrc1.right = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, RECT *))(*(_QWORD *)v9 + 24LL))(v9, 0LL, &rcSrc1);
      if ( !IntersectRect(&rcDst, &rcSrc1, (const RECT *)(a1 + 240)) )
        goto LABEL_14;
    }
  }
  v4 = 0;
LABEL_14:
  sub_1800CE624(&v9);
  return v4;
}
