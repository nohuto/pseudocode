/*
 * XREFs of sub_18012112C @ 0x18012112C
 * Callers:
 *     sub_180120E30 @ 0x180120E30 (sub_180120E30.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180098030 @ 0x180098030 (sub_180098030.c)
 *     sub_1800F7308 @ 0x1800F7308 (sub_1800F7308.c)
 *     sub_1800F7FD8 @ 0x1800F7FD8 (sub_1800F7FD8.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DEEFC @ 0x1801DEEFC (sub_1801DEEFC.c)
 */

__int64 __fastcall sub_18012112C(IUnknown **a1)
{
  IUnknown *v2; // rbx
  void *v3; // rax
  int v4; // ebp
  _DWORD *v5; // rdx
  _DWORD *v7; // rdx
  _QWORD *v8; // r8
  __int64 v9; // r11

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xC8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (IUnknown *)sub_1800F7FD8((__int64)v3);
    v4 = sub_1800F7308(v2);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        ((void (__fastcall *)(IUnknown *))v2->AddRef)(v2);
        v4 = 0;
      }
      else
      {
        v4 = sub_180117F00((__int64)v2, v5, a1);
        if ( v4 < 0 )
          v4 = sub_180117E80((__int64)&v2[2], v7, v8);
        if ( v4 >= 0 || (v4 = sub_1801DEEFC(&v2[8], v9, a1), v4 >= 0) )
          ((void (__fastcall *)(IUnknown *))(*a1)->AddRef)(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_180098030((__int64)v2);
  return (unsigned int)v4;
}
