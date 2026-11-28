/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140058E68
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x140058C5C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x14004C374 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x14004C6CC (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x14004D4D8 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140058720 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x140059DB8 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x14005A284 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x14005A32C (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v12; // rdi
  int v13; // eax
  char v14; // r14
  __int16 v15; // cx
  __int64 Size; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rcx
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+30h] [rbp-50h] BYREF
  const void *v22; // [rsp+38h] [rbp-48h] BYREF
  __int16 v23; // [rsp+40h] [rbp-40h]
  __int128 v24; // [rsp+48h] [rbp-38h]
  __int16 v25; // [rsp+58h] [rbp-28h] BYREF
  char v26; // [rsp+5Ah] [rbp-26h]
  unsigned int v27; // [rsp+5Ch] [rbp-24h]
  __int16 v28; // [rsp+60h] [rbp-20h]
  __int64 v29; // [rsp+68h] [rbp-18h]
  void *v30; // [rsp+70h] [rbp-10h]

  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v12 = (unsigned __int8 *)(v6 + 10);
    LOWORD(v22) = *((_WORD *)this + 1);
    BYTE2(v22) = *((_BYTE *)this + 4);
    InsertionPointOrIncrement = v12;
    HIDWORD(v22) = 0;
    v23 = 0;
    v24 = 0LL;
    while ( wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v22,
              &InsertionPointOrIncrement,
              *((unsigned __int8 **)this + 4)) )
    {
      v13 = wil::details_abi::UsageIndexProperty::Compare(&v22, a2, a3);
      if ( v13 < 0 )
      {
        InsertionPointOrIncrement = v12;
        goto LABEL_12;
      }
      if ( !v13 )
      {
        InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                      this,
                                      (struct wil::details_abi::UsageIndexProperty *)&v22,
                                      InsertionPointOrIncrement,
                                      a4,
                                      a5,
                                      a6);
        v12 = InsertionPointOrIncrement;
        if ( InsertionPointOrIncrement )
        {
          v14 = 1;
          goto LABEL_13;
        }
        return 1;
      }
      v12 = wil::details_abi::RawUsageIndex::SkipValues(
              this,
              (struct wil::details_abi::UsageIndexProperty *)&v22,
              InsertionPointOrIncrement);
      InsertionPointOrIncrement = v12;
    }
    v12 = InsertionPointOrIncrement;
    *((_QWORD *)this + 4) = InsertionPointOrIncrement;
LABEL_12:
    *(_QWORD *)&v24 = 0LL;
    HIDWORD(v22) = 1;
    v23 = a3;
    *((_QWORD *)&v24 + 1) = a2;
    wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v22);
    v14 = 0;
LABEL_13:
    v15 = *((_WORD *)this + 3);
    v29 = 0LL;
    v25 = v15;
    v26 = *((_BYTE *)this + 8);
    v27 = a6;
    v28 = a5;
    v30 = a4;
    Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v25);
    v17 = *((_QWORD *)this + 5);
    v19 = v18 + Size;
    if ( *((_QWORD *)this + 4) < v17 )
      v20 = v17 - *((_QWORD *)this + 4);
    else
      v20 = 0LL;
    if ( v20 >= v19 )
    {
      memmove_s(&v12[v19], *((_QWORD *)this + 5) - v19 - (_QWORD)v12, v12, *((_QWORD *)this + 4) - (_QWORD)v12);
      *((_QWORD *)this + 4) += v19;
      if ( v14 )
      {
        if ( BYTE2(v22) )
          wil::details_abi::UsageIndexProperty::UpdateCount(
            (wil::details_abi::UsageIndexProperty *)&v22,
            HIDWORD(v22) + 1);
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v22,
          &InsertionPointOrIncrement,
          *((unsigned __int8 **)this + 4));
      }
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v25,
        &InsertionPointOrIncrement,
        *((unsigned __int8 **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
  }
  return 0;
}
