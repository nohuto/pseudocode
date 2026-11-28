/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180003240
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800036F0 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x1800034E0 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180003B20 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180003BB0 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180003C60 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     memcmp_0 @ 0x18000FC30 (memcmp_0.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x18001DCA4 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800211CC (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

bool __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *InsertionPointOrIncrement; // rdi
  unsigned __int64 v11; // r15
  unsigned __int8 *v12; // rsi
  unsigned __int64 v13; // r14
  unsigned __int16 v14; // ax
  int v15; // ecx
  void *v16; // rsi
  bool result; // al
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rax
  unsigned __int8 *v26; // r8
  unsigned int v27; // esi
  unsigned __int8 *v28; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int16 Destination; // [rsp+40h] [rbp-61h] BYREF
  unsigned __int16 v30; // [rsp+48h] [rbp-59h] BYREF
  char v31; // [rsp+4Ah] [rbp-57h]
  unsigned int v32; // [rsp+4Ch] [rbp-55h] BYREF
  unsigned __int16 v33; // [rsp+50h] [rbp-51h] BYREF
  __int128 v34; // [rsp+58h] [rbp-49h]
  unsigned __int8 *v35; // [rsp+68h] [rbp-39h]
  unsigned __int8 *v36; // [rsp+70h] [rbp-31h]
  __int16 v37; // [rsp+78h] [rbp-29h] BYREF
  char v38; // [rsp+7Ah] [rbp-27h]
  unsigned int v39; // [rsp+7Ch] [rbp-25h]
  __int16 v40; // [rsp+80h] [rbp-21h]
  __int64 v41; // [rsp+88h] [rbp-19h]
  void *v42; // [rsp+90h] [rbp-11h]
  __int16 v43; // [rsp+98h] [rbp-9h] BYREF
  char v44; // [rsp+9Ah] [rbp-7h]
  int v45; // [rsp+9Ch] [rbp-5h]
  __int16 v46; // [rsp+A0h] [rbp-1h]
  __int128 v47; // [rsp+A8h] [rbp+7h]
  char v48; // [rsp+F8h] [rbp+57h]

  v6 = *((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  InsertionPointOrIncrement = (unsigned __int8 *)(v6 + 10);
  v11 = 0LL;
  v30 = *((_WORD *)this + 1);
  v31 = *((_BYTE *)this + 4);
  v48 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0LL;
  while ( 1 )
  {
    v12 = InsertionPointOrIncrement;
    v13 = *((_QWORD *)this + 4);
    v35 = InsertionPointOrIncrement;
    v28 = InsertionPointOrIncrement;
    if ( v31 == 1 )
    {
      v12 = InsertionPointOrIncrement + 2;
      if ( (unsigned __int64)(InsertionPointOrIncrement + 2) > v13 )
        goto LABEL_21;
      *(_QWORD *)&v34 = InsertionPointOrIncrement;
      memcpy_s(&Destination, 2uLL, InsertionPointOrIncrement, 2uLL);
      v32 = Destination;
    }
    else if ( v31 == 2 )
    {
      v12 = InsertionPointOrIncrement + 4;
      if ( (unsigned __int64)(InsertionPointOrIncrement + 4) > v13 )
        goto LABEL_21;
      *(_QWORD *)&v34 = InsertionPointOrIncrement;
      memcpy_s(&v32, 4uLL, InsertionPointOrIncrement, 4uLL);
    }
    v14 = v30;
    v33 = v30;
    if ( !v30 )
    {
      v36 = v12 + 2;
      if ( (unsigned __int64)(v12 + 2) > v13 )
      {
LABEL_21:
        v16 = a4;
        result = 0;
        *((_QWORD *)this + 4) = InsertionPointOrIncrement;
        goto LABEL_22;
      }
      memcpy_s(&v33, 2uLL, v12, 2uLL);
      v14 = v33;
      v12 = v36;
    }
    if ( (unsigned __int64)&v12[v14] > v13 )
      goto LABEL_21;
    *((_QWORD *)&v34 + 1) = v12;
    InsertionPointOrIncrement = &v12[v14];
    if ( Size == v14 )
      v15 = memcmp_0(Buf1, v12, Size);
    else
      v15 = Size - v14;
    if ( v15 < 0 )
    {
      InsertionPointOrIncrement = v35;
      v16 = a4;
      v28 = v35;
      goto LABEL_23;
    }
    if ( !v15 )
      break;
    v18 = *((_QWORD *)this + 2);
    v28 = InsertionPointOrIncrement;
    if ( v18 )
    {
      v19 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v18 == 4 )
        v20 = v19 >> 2;
      else
        v20 = v19 / v18;
      if ( v32 > v20 )
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v30, v20);
      InsertionPointOrIncrement += *((_QWORD *)this + 2) * v32;
    }
    else
    {
      v27 = 0;
      v43 = *((_WORD *)this + 3);
      v44 = *((_BYTE *)this + 8);
      v45 = 0;
      v46 = 0;
      v47 = 0LL;
      if ( v32 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v43,
                  &v28,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v27;
        }
        while ( v27 < v32 );
        InsertionPointOrIncrement = v28;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v30, v27);
    }
  }
  v16 = a4;
  InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                this,
                                (struct wil::details_abi::UsageIndexProperty *)&v30,
                                InsertionPointOrIncrement,
                                a4,
                                a5,
                                a6);
  v28 = InsertionPointOrIncrement;
  result = 1;
  if ( !InsertionPointOrIncrement )
    return result;
  v48 = 1;
LABEL_22:
  if ( result )
    goto LABEL_24;
LABEL_23:
  v32 = 1;
  v33 = Size;
  *(_QWORD *)&v34 = 0LL;
  *((_QWORD *)&v34 + 1) = Buf1;
  wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v30);
LABEL_24:
  v37 = *((_WORD *)this + 3);
  v38 = *((_BYTE *)this + 8);
  v39 = a6;
  v40 = a5;
  v41 = 0LL;
  v42 = v16;
  v21 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v37);
  v22 = *((_QWORD *)this + 5);
  v24 = v23 + v21;
  v25 = *((_QWORD *)this + 4);
  if ( v25 < v22 )
    v11 = v22 - v25;
  if ( v11 < v24 )
    return 0;
  memmove_s(
    &InsertionPointOrIncrement[v24],
    v22 - v24 - (_QWORD)InsertionPointOrIncrement,
    InsertionPointOrIncrement,
    v25 - (_QWORD)InsertionPointOrIncrement);
  v26 = (unsigned __int8 *)(v24 + *((_QWORD *)this + 4));
  *((_QWORD *)this + 4) = v26;
  if ( v48 )
    wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v30, 1u);
  else
    wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v30, &v28, v26);
  wil::details_abi::UsageIndexProperty::Write(
    (wil::details_abi::UsageIndexProperty *)&v37,
    &v28,
    *((unsigned __int8 **)this + 4));
  result = 1;
  *((_BYTE *)this + 56) = 1;
  return result;
}
