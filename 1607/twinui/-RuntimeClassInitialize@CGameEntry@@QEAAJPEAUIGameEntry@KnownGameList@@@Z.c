/*
 * XREFs of ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x1802FA9A8
 * Callers:
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1802F95A0 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18011ACA0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ?reset@?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z @ 0x1801A2AFC (-reset@-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGameEntry::RuntimeClassInitialize(void **this, struct KnownGameList::IGameEntry *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  void *v9; // rax
  void **v10; // rbx
  void *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  size_t Size; // [rsp+38h] [rbp+10h] BYREF
  void *Src; // [rsp+40h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, void **))(*(_QWORD *)a2 + 72LL))(a2, &Src);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1120LL;
LABEL_3:
    v7 = (unsigned int)v4;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v7);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, size_t *))(*(_QWORD *)a2 + 80LL))(a2, &Size);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1122LL;
    goto LABEL_3;
  }
  v9 = operator new[]((unsigned int)Size, (const struct std::nothrow_t *)&std::nothrow);
  v10 = this + 9;
  std::unique_ptr<unsigned short [0]>::reset(this + 9, v9);
  if ( !this[9] )
  {
    v5 = -2147024882;
    v6 = 1125LL;
    v7 = 2147942414LL;
    goto LABEL_4;
  }
  memcpy_0(this[9], Src, (unsigned int)Size);
  v11 = *v10;
  this[2] = *v10;
  this[3] = v11;
  *((_DWORD *)this + 8) = Size;
  v4 = CGameEntry::CompleteInitialization((CGameEntry *)this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1134LL;
    goto LABEL_3;
  }
  return 0LL;
}
