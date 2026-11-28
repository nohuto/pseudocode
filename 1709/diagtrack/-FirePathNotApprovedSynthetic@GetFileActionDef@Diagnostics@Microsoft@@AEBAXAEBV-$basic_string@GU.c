/*
 * XREFs of ?FirePathNotApprovedSynthetic@GetFileActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@J@Z @ 0x180189A4C
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180010060 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::GetFileActionDef::FirePathNotApprovedSynthetic(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        ...)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  const wchar_t *v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h]
  __int128 v13; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+68h] [rbp-A0h]
  _BYTE v15[8]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v16[63]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v17[16]; // [rsp+278h] [rbp+170h] BYREF
  va_list va; // [rsp+2F0h] [rbp+1E8h] BYREF

  va_start(va, a5);
  v14 = -2LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v15,
    (__int64)L"GetFileAction_FilePathNotApproved_0",
    0x800000000000LL,
    0,
    0,
    0);
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v11 = L"FilePath";
  v12 = 8LL;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( *((_WORD *)a2 + v9) );
  JsonBuilder::AddValue(v16, &v13, 0, (__int64)v17, (__int64)&v11, 245, 2 * v9, (__int64)a2);
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v11 = L"FilePathExpanded";
  v12 = 16LL;
  v10 = -1LL;
  do
    ++v10;
  while ( *((_WORD *)a3 + v10) );
  JsonBuilder::AddValue(v16, &v13, 0, (__int64)v17, (__int64)&v11, 245, 2 * v10, (__int64)a3);
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  v11 = L"FilePathExpandedScenario";
  v12 = 24LL;
  do
    ++v8;
  while ( *((_WORD *)a4 + v8) );
  JsonBuilder::AddValue(v16, &v13, 0, (__int64)v17, (__int64)&v11, 245, 2 * v8, (__int64)a4);
  v11 = L"ScenarioId";
  v12 = 10LL;
  JsonBuilder::AddValue(v16, &v13, 0, (__int64)v17, (__int64)&v11, 251, 16, a5);
  v11 = L"ErrorCode";
  v12 = 9LL;
  JsonBuilder::AddValue(v16, &v13, 0, (__int64)v17, (__int64)&v11, 247, 4, (__int64)va);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
    1);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
}
