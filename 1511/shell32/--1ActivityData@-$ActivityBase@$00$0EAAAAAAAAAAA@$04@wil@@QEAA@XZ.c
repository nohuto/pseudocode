/*
 * XREFs of ??1ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18014BAD4
 * Callers:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x1800D578C (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18014BA94 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800C6688 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18022A5B8 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<1,70368744177664,5>::ActivityData::~ActivityData(__int64 a1)
{
  __int64 v2; // rcx

  wil::details::shared_buffer::reset((void **)(a1 + 232));
  if ( *(_BYTE *)(a1 + 72) )
  {
    free(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)a1 = 2;
    _TlgWriteActivityAutoStop<70368744177664,5>(v2, a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
