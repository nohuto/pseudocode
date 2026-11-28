/*
 * XREFs of ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013445C
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F7290 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  const wchar_t *v1; // rbx
  _QWORD *FullyQualifiedName; // rax
  __int64 v4; // rcx
  __int128 v5; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v6; // [rsp+50h] [rbp-20h] BYREF
  __int64 v7; // [rsp+58h] [rbp-18h]
  __int128 v8; // [rsp+60h] [rbp-10h] BYREF
  __int64 v9; // [rsp+90h] [rbp+20h] BYREF

  v1 = (const wchar_t *)((char *)this + 8);
  v7 = 1LL;
  *(_QWORD *)&v5 = (char *)this + 8;
  v6 = L"a";
  DWORD2(v5) = 0;
  v8 = v5;
  JsonBuilder::AddValue((_DWORD)this + 8, (unsigned int)&v5, 0, (unsigned int)&v8, (__int64)&v6, 255, 0, 0LL);
  v6 = L"ver";
  v7 = 3LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v8, 0, (unsigned int)&v5, (__int64)&v6, 245, 6, (__int64)L"2.1");
  FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this);
  if ( FullyQualifiedName[3] >= 8uLL )
    FullyQualifiedName = (_QWORD *)*FullyQualifiedName;
  v6 = L"name";
  v4 = -1LL;
  v7 = 4LL;
  do
    ++v4;
  while ( *((_WORD *)FullyQualifiedName + v4) );
  JsonBuilder::AddValue(
    (_DWORD)v1,
    (unsigned int)&v8,
    0,
    (unsigned int)&v5,
    (__int64)&v6,
    245,
    2 * v4,
    (__int64)FullyQualifiedName);
  v7 = 4LL;
  v6 = L"time";
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v8, 0, (unsigned int)&v5, (__int64)&v6, 250, 8, (__int64)this + 32);
  v6 = L"ext";
  v7 = 3LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v8, 0, (unsigned int)&v5, (__int64)&v6, 255, 0, 0LL);
  v6 = (const wchar_t *)L"utc";
  v7 = 3LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v5, 0, (unsigned int)&v8, (__int64)&v6, 255, 0, 0LL);
  v6 = v1;
  LODWORD(v7) = 0;
  *(_QWORD *)&v5 = L"data";
  *((_QWORD *)&v5 + 1) = 4LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v8, 0, (unsigned int)&v6, (__int64)&v5, 255, 0, 0LL);
  v9 = *((_QWORD *)this + 60);
  v7 = 10LL;
  v6 = L"durationms";
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v5, 0, (unsigned int)&v8, (__int64)&v6, 246, 8, (__int64)&v9);
  LOBYTE(v9) = *((_BYTE *)this + 488);
  v7 = 16LL;
  v6 = L"allowscoalescing";
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v5, 0, (unsigned int)&v8, (__int64)&v6, 249, 1, (__int64)&v9);
}
