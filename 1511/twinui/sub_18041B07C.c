/*
 * XREFs of sub_18041B07C @ 0x18041B07C
 * Callers:
 *     sub_180403F18 @ 0x180403F18 (sub_180403F18.c)
 *     sub_18041E640 @ 0x18041E640 (sub_18041E640.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_18041B224 @ 0x18041B224 (sub_18041B224.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041B07C(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  int v8; // esi
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v10; // [rsp+60h] [rbp+18h]

  v4 = 0;
  if ( !a2 )
    return 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  if ( (**(int (__fastcall ***)(__int64, _DWORD *, __int64 *))a2)(a2, &dword_1805EED60, &v9) < 0 )
  {
    v6 = (volatile signed __int32 *)operator new(8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v7 = v6;
    v10 = v6;
    if ( v6 )
    {
      *v6 = 1;
      *((_DWORD *)v6 + 1) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = sub_18041B224(v7, a2);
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
