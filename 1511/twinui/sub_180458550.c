/*
 * XREFs of sub_180458550 @ 0x180458550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456510 @ 0x180456510 (sub_180456510.c)
 *     sub_18045B718 @ 0x18045B718 (sub_18045B718.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180458550(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ebx
  bool v4; // sf
  __int64 v5; // rax
  int v6; // eax
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  void *ppv; // [rsp+68h] [rbp+10h] BYREF

  if ( sub_180456510(*(_QWORD *)(a1 + 616)) )
  {
    v8 = 0LL;
    v2 = *(_QWORD *)(a1 + 632);
    sub_180008184(&v8);
    v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v2 + 136LL))(
           v2,
           &xmmword_1806C95C0,
           &v8);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 80LL))(v8);
      if ( v3 >= 0 )
        sub_18045B718(a1 - 32, 1LL);
    }
    sub_180008184(&v8);
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 848) + 56LL))(
              *(_QWORD *)(a1 + 848),
              *(_QWORD *)(a1 + 616),
              0x10000000LL,
              &v8) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 24LL))(
                           *(_QWORD *)(a1 + 216),
                           *(_QWORD *)(a1 + 616),
                           1LL);
  }
  else
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v4 = SHGetKnownFolderItem(&stru_1806A9870, KF_FLAG_NO_ALIAS, 0LL, &stru_1805F5EB8, &ppv) < 0;
    v5 = **(_QWORD **)(a1 + 216);
    if ( v4 )
      v6 = (*(__int64 (__fastcall **)(_QWORD))(v5 + 40))(*(_QWORD *)(a1 + 216));
    else
      v6 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(v5 + 24))(*(_QWORD *)(a1 + 216), ppv, 1LL);
    v3 = v6;
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
