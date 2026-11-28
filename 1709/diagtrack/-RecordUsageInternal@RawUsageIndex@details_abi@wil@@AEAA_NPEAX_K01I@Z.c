/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18002D3F8
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18002D2FC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x1800069A2 (_invalid_parameter_noinfo.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x18002B7A0 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18002B7F4 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18002BB84 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x18002BFF4 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18002CB34 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x18002E45C (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18002EE50 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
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
  unsigned __int8 *v11; // rdi
  char v12; // r15
  bool v13; // al
  unsigned int v14; // r12d
  size_t v15; // r13
  int v16; // eax
  void *v17; // rsi
  __int16 v18; // cx
  __int64 Size; // rax
  __int64 v20; // rdx
  __int64 v21; // rsi
  unsigned __int8 *v22; // rcx
  size_t v23; // r8
  const void *v24; // [rsp+30h] [rbp-40h] BYREF
  __int16 v25; // [rsp+38h] [rbp-38h]
  __int128 v26; // [rsp+40h] [rbp-30h]
  __int16 v27; // [rsp+50h] [rbp-20h] BYREF
  char v28; // [rsp+52h] [rbp-1Eh]
  unsigned int v29; // [rsp+54h] [rbp-1Ch]
  __int16 v30; // [rsp+58h] [rbp-18h]
  __int64 v31; // [rsp+60h] [rbp-10h]
  void *v32; // [rsp+68h] [rbp-8h]
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+B0h] [rbp+40h] BYREF
  void *v34; // [rsp+C8h] [rbp+58h]

  v34 = a4;
  v6 = *((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v11 = (unsigned __int8 *)(v6 + 10);
  LOWORD(v24) = *((_WORD *)this + 1);
  v12 = 0;
  BYTE2(v24) = *((_BYTE *)this + 4);
  InsertionPointOrIncrement = v11;
  HIDWORD(v24) = 0;
  v25 = 0;
  v26 = 0LL;
  while ( 1 )
  {
    v13 = wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v24,
            &InsertionPointOrIncrement,
            *((unsigned __int8 **)this + 4));
    v14 = a6;
    v15 = a5;
    if ( !v13 )
    {
      v11 = InsertionPointOrIncrement;
      *((_QWORD *)this + 4) = InsertionPointOrIncrement;
      goto LABEL_12;
    }
    v16 = wil::details_abi::UsageIndexProperty::Compare(&v24, a2, a3);
    if ( v16 < 0 )
    {
      InsertionPointOrIncrement = v11;
LABEL_12:
      *(_QWORD *)&v26 = 0LL;
      HIDWORD(v24) = 1;
      v25 = a3;
      *((_QWORD *)&v26 + 1) = a2;
      wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v24);
      v17 = v34;
      goto LABEL_13;
    }
    if ( !v16 )
      break;
    v11 = wil::details_abi::RawUsageIndex::SkipValues(
            this,
            (struct wil::details_abi::UsageIndexProperty *)&v24,
            InsertionPointOrIncrement);
    InsertionPointOrIncrement = v11;
  }
  v17 = v34;
  InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                this,
                                (struct wil::details_abi::UsageIndexProperty *)&v24,
                                InsertionPointOrIncrement,
                                v34,
                                v15,
                                v14);
  v11 = InsertionPointOrIncrement;
  if ( !InsertionPointOrIncrement )
    return 1;
  v12 = 1;
LABEL_13:
  v18 = *((_WORD *)this + 3);
  v31 = 0LL;
  v27 = v18;
  v28 = *((_BYTE *)this + 8);
  v29 = v14;
  v30 = v15;
  v32 = v17;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v27);
  v21 = v20 + Size;
  if ( ((*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) & (unsigned __int64)-(__int64)(*((_QWORD *)this + 4) < *((_QWORD *)this + 5))) < v20 + Size )
    return 0;
  v22 = &v11[v21];
  v23 = *((_QWORD *)this + 4) - (_QWORD)v11;
  if ( v23 )
  {
    if ( !v22 || !v11 )
    {
      *(_DWORD *)_o__errno() = 22;
      goto LABEL_17;
    }
    if ( *((_QWORD *)this + 5) - v21 - (__int64)v11 >= v23 )
    {
      memmove(v22, v11, v23);
    }
    else
    {
      *(_DWORD *)_o__errno() = 34;
LABEL_17:
      invalid_parameter_noinfo();
    }
  }
  *((_QWORD *)this + 4) += v21;
  if ( v12 )
    wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v24, 1);
  else
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v24,
      &InsertionPointOrIncrement,
      *((unsigned __int8 **)this + 4));
  wil::details_abi::UsageIndexProperty::Write(
    (wil::details_abi::UsageIndexProperty *)&v27,
    &InsertionPointOrIncrement,
    *((unsigned __int8 **)this + 4));
  *((_BYTE *)this + 56) = 1;
  return 1;
}
