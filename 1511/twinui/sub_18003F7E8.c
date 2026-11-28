/*
 * XREFs of sub_18003F7E8 @ 0x18003F7E8
 * Callers:
 *     sub_18003EBE0 @ 0x18003EBE0 (sub_18003EBE0.c)
 * Callees:
 *     sub_18003F8B0 @ 0x18003F8B0 (sub_18003F8B0.c)
 *     sub_18003F968 @ 0x18003F968 (sub_18003F968.c)
 *     sub_18003FA00 @ 0x18003FA00 (sub_18003FA00.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18003F7E8(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // ebp
  __int64 v5; // rdx

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_18003F968(v3);
    v4 = sub_18003FA00(v2);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( (unsigned int)sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
        v4 = 0;
      }
      else
      {
        v4 = sub_180096AA0(v2 + 8, v5);
        if ( v4 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_18003F8B0(v2);
  return (unsigned int)v4;
}
