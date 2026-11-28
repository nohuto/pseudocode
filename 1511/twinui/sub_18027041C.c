/*
 * XREFs of sub_18027041C @ 0x18027041C
 * Callers:
 *     sub_18026B304 @ 0x18026B304 (sub_18026B304.c)
 *     sub_180270D50 @ 0x180270D50 (sub_180270D50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180270518 @ 0x180270518 (sub_180270518.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

__int64 __fastcall sub_18027041C(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // esi
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 )
    return 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  if ( (**(int (__fastcall ***)(__int64, _DWORD *, __int64 *))a2)(a2, &dword_1805EED60, &v9) < 0 )
  {
    v6 = operator new(8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 1;
      v6[1] = 0;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = sub_180270518(v7, a2);
      if ( v8 < 0 )
      {
        sub_1802AC0F8(v7);
      }
      else
      {
        *(_QWORD *)a1 = v7;
        *(_BYTE *)(a1 + 8) = 1;
      }
    }
    else
    {
      v8 = -2147024882;
    }
    v2 = v8;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_QWORD *)a1 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  sub_180008184(&v9);
  return v2;
}
