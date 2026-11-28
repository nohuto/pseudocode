/*
 * XREFs of sub_18012F084 @ 0x18012F084
 * Callers:
 *     sub_18012F038 @ 0x18012F038 (sub_18012F038.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012F084(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  _DWORD *v6; // rcx

  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v4[1] = a1;
    *v4 = off_180613390;
    CurrentThreadId = GetCurrentThreadId();
    v6 = (_DWORD *)v4[1];
    v4[3] = 0LL;
    *((_DWORD *)v4 + 4) = CurrentThreadId;
    *v6 = 1;
    *v4 = &off_180613368;
    v4[4] = off_180613348;
    *((_WORD *)v4 + 20) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
