/*
 * XREFs of ?InitializeJsonState@CTimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015DC2C
 * Callers:
 *     ?ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D9DC (-ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall Microsoft::Diagnostics::CTimeTriggerInst::InitializeJsonState(
        Microsoft::Diagnostics::CTimeTriggerInst *this)
{
  void **v1; // rbx
  __int64 Src; // rax
  __int64 v4; // rcx
  __int64 v5[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6[2]; // [rsp+50h] [rbp-20h] BYREF
  int v7[4]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v8; // [rsp+90h] [rbp+20h] BYREF

  v1 = (void **)((char *)this + 8);
  v6[1] = 1LL;
  v5[0] = (__int64)this + 8;
  v6[0] = (__int64)L"a";
  LODWORD(v5[1]) = 0;
  *(_OWORD *)v7 = *(_OWORD *)v5;
  JsonBuilder::AddValue((void **)this + 1, v5, 0, (__int64)v7, (char **)v6, 0xFFu, 0, 0LL);
  v6[0] = (__int64)L"ver";
  v6[1] = 3LL;
  JsonBuilder::AddValue(v1, v7, 0, (__int64)v5, (char **)v6, 0xF5u, 6u, (char *)L"2.1");
  Src = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this);
  if ( *(_QWORD *)(Src + 24) >= 8uLL )
    Src = *(_QWORD *)Src;
  v6[0] = (__int64)L"name";
  v4 = -1LL;
  v6[1] = 4LL;
  do
    ++v4;
  while ( *(_WORD *)(Src + 2 * v4) );
  JsonBuilder::AddValue(v1, v7, 0, (__int64)v5, (char **)v6, 0xF5u, 2 * v4, (char *)Src);
  v6[1] = 4LL;
  v6[0] = (__int64)L"time";
  JsonBuilder::AddValue(v1, v7, 0, (__int64)v5, (char **)v6, 0xFAu, 8u, (char *)this + 24);
  v6[0] = (__int64)L"ext";
  v6[1] = 3LL;
  JsonBuilder::AddValue(v1, v7, 0, (__int64)v5, (char **)v6, 0xFFu, 0, 0LL);
  v6[0] = (__int64)L"utc";
  v6[1] = 3LL;
  JsonBuilder::AddValue(v1, v5, 0, (__int64)v7, (char **)v6, 0xFFu, 0, 0LL);
  v6[0] = (__int64)v1;
  LODWORD(v6[1]) = 0;
  v5[0] = (__int64)L"data";
  v5[1] = 4LL;
  JsonBuilder::AddValue(v1, v7, 0, (__int64)v6, (char **)v5, 0xFFu, 0, 0LL);
  v8 = *((_QWORD *)this + 66);
  v6[1] = 10LL;
  v6[0] = (__int64)L"durationms";
  JsonBuilder::AddValue(v1, v5, 0, (__int64)v7, (char **)v6, 0xF6u, 8u, (char *)&v8);
  LOBYTE(v8) = *((_BYTE *)this + 536);
  v6[1] = 16LL;
  v6[0] = (__int64)L"allowscoalescing";
  JsonBuilder::AddValue(v1, v5, 0, (__int64)v7, (char **)v6, 0xF9u, 1u, (char *)&v8);
}
