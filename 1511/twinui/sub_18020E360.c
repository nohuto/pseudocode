/*
 * XREFs of sub_18020E360 @ 0x18020E360
 * Callers:
 *     sub_180206CC8 @ 0x180206CC8 (sub_180206CC8.c)
 *     sub_18020FF10 @ 0x18020FF10 (sub_18020FF10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18020E564 @ 0x18020E564 (sub_18020E564.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020E360(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // esi
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  _DWORD *v10; // [rsp+60h] [rbp+18h]

  v4 = 0;
  if ( !a2 )
    return 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  if ( (**(int (__fastcall ***)(__int64, _DWORD *, __int64 *))a2)(a2, &dword_1805EED60, &v9) < 0 )
  {
    v6 = operator new(8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v7 = v6;
    v10 = v6;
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
      v8 = sub_18020E564(v7, a2);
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
    v4 = v8;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_QWORD *)a1 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  sub_180008184(&v9);
  return v4;
}
