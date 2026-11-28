/*
 * XREFs of sub_1800484E8 @ 0x1800484E8
 * Callers:
 *     sub_180018DB0 @ 0x180018DB0 (sub_180018DB0.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800DA734 @ 0x1800DA734 (sub_1800DA734.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800484E8(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int128 v3; // xmm0
  int v7; // eax
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64 *, __int128 *); // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  v3 = *a3;
  v13 = 0LL;
  *(_OWORD *)a1 = v3;
  sub_180008184(&v13);
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 56))(a2, &v13);
  if ( v7 < 0 )
  {
    sub_180145174(retaddr, 528LL, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v7);
    goto LABEL_3;
  }
  if ( (((unsigned int)sub_1800DA734(a3, v13) - 1) & 0xFFFFFFFD) == 0 )
  {
    v9 = *a2;
    v14 = 0LL;
    v15 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64 *, __int128 *))(v9 + 104);
    v16 = 0LL;
    v11 = v10(a2, &v15);
    if ( v11 >= 0 )
    {
      sub_1801368F0(&v14);
      v11 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(*a2 + 80))(a2, &unk_1805F5C08, &v14);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 24LL))(v14, &v16);
        if ( v11 >= 0 )
        {
          *(_DWORD *)(a1 + 12) = HIDWORD(v16) + *((_DWORD *)a3 + 3) - HIDWORD(v15);
          goto LABEL_13;
        }
        v12 = 542LL;
      }
      else
      {
        v12 = 541LL;
      }
    }
    else
    {
      v12 = 540LL;
    }
    sub_180145174(retaddr, v12, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v11);
LABEL_13:
    sub_1801368F0(&v14);
  }
LABEL_3:
  sub_180008184(&v13);
  return a1;
}
