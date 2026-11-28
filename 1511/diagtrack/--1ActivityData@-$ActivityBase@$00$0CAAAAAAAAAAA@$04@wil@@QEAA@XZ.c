/*
 * XREFs of ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180004F9C
 * Callers:
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180004F5C (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180087890 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 * Callees:
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x180004FD8 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     free_0 @ 0x180089D64 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800FFECC (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<1,35184372088832,5>::ActivityData::~ActivityData(__int64 a1)
{
  __int64 v2; // rcx

  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)(a1 + 88));
  if ( *(_BYTE *)(a1 + 72) )
  {
    free_0(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)a1 = 2;
    _TlgWriteActivityAutoStop<35184372088832,5>(v2, a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
