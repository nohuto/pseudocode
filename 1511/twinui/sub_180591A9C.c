/*
 * XREFs of sub_180591A9C @ 0x180591A9C
 * Callers:
 *     sub_1801F3590 @ 0x1801F3590 (sub_1801F3590.c)
 * Callees:
 *     sub_18012A6E0 @ 0x18012A6E0 (sub_18012A6E0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void sub_180591A9C()
{
  HANDLE *v0; // rdi
  _QWORD *v1; // rax
  __int64 v2; // rdx
  _QWORD *v3; // rbx

  v0 = (HANDLE *)operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v0 )
  {
    v1 = operator new(0x180uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v3 = v1;
    if ( v1 )
    {
      *(_DWORD *)v1 = 0;
      v1[44] = 0LL;
      *((_BYTE *)v1 + 360) = 0;
      sub_18012A6E0((__int64)v1, v2);
    }
    else
    {
      v3 = 0LL;
    }
    *v0 = v3;
    if ( v3 )
    {
      if ( CreateTimerQueueTimer(v0 + 1, 0LL, sub_180591BF0, v0, 0x3E8u, 0, 8u) )
        return;
      operator delete(*v0);
    }
    operator delete(v0);
  }
}
