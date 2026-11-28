/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180060E18
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18006111C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18006100C (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180061594 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180061644 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800616F0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180061714 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     _invalid_parameter_noinfo @ 0x180079AB2 (_invalid_parameter_noinfo.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800CD9C0 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        unsigned __int64 a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  char *v10; // rdi
  unsigned __int8 *v11; // r8
  int v12; // eax
  unsigned __int64 v13; // rax
  unsigned int v14; // ecx
  void *v15; // r12
  int v17; // r14d
  char v18; // r13
  __int16 v19; // cx
  unsigned __int64 Size; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rcx
  char *v25; // rcx
  size_t v26; // r8
  unsigned __int8 *v27; // r8
  unsigned int v28; // esi
  char v29; // al
  unsigned int v30; // r14d
  void *Src; // [rsp+30h] [rbp-50h] BYREF
  __int16 v32; // [rsp+38h] [rbp-48h] BYREF
  char v33; // [rsp+3Ah] [rbp-46h]
  unsigned int v34; // [rsp+3Ch] [rbp-44h]
  __int16 v35; // [rsp+40h] [rbp-40h]
  __int128 v36; // [rsp+48h] [rbp-38h]
  __int16 v37; // [rsp+58h] [rbp-28h] BYREF
  char v38; // [rsp+5Ah] [rbp-26h]
  unsigned int v39; // [rsp+5Ch] [rbp-24h]
  __int16 v40; // [rsp+60h] [rbp-20h]
  __int128 v41; // [rsp+68h] [rbp-18h]

  v6 = *((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v32 = *((_WORD *)this + 1);
  v10 = (char *)(v6 + 10);
  v33 = *((_BYTE *)this + 4);
  v34 = 0;
  v35 = 0;
  v36 = 0LL;
  while ( 1 )
  {
    v11 = (unsigned __int8 *)*((_QWORD *)this + 4);
    Src = v10;
    if ( !wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v32,
            (unsigned __int8 **)&Src,
            v11) )
    {
      v10 = (char *)Src;
      *((_QWORD *)this + 4) = Src;
LABEL_14:
      *(_QWORD *)&v36 = 0LL;
      v17 = 1;
      v35 = a3;
      v34 = 1;
      *((_QWORD *)&v36 + 1) = a2;
      wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v32);
      v15 = a4;
      v18 = 0;
      goto LABEL_15;
    }
    v12 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v32, a2, a3);
    if ( v12 < 0 )
    {
      Src = v10;
      goto LABEL_14;
    }
    if ( !v12 )
      break;
    v10 = (char *)Src;
    if ( *((_QWORD *)this + 2) )
    {
      v13 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      v14 = v34;
      if ( v34 > v13 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v32, v13);
        v14 = v34;
      }
      v10 += *((_QWORD *)this + 2) * v14;
    }
    else
    {
      v28 = 0;
      v37 = *((_WORD *)this + 3);
      v29 = *((_BYTE *)this + 8);
      v39 = 0;
      v40 = 0;
      v30 = v34;
      v38 = v29;
      v41 = 0LL;
      if ( v34 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v37,
                  (unsigned __int8 **)&Src,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v28;
        }
        while ( v28 < v30 );
        v10 = (char *)Src;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v32, v28);
    }
  }
  v15 = a4;
  Src = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
          this,
          (struct wil::details_abi::UsageIndexProperty *)&v32,
          (unsigned __int8 *)Src,
          a4,
          a5,
          a6);
  v10 = (char *)Src;
  if ( !Src )
    return 1;
  v18 = 1;
  v17 = v34;
LABEL_15:
  v19 = *((_WORD *)this + 3);
  *(_QWORD *)&v41 = 0LL;
  v37 = v19;
  v38 = *((_BYTE *)this + 8);
  v39 = a6;
  v40 = a5;
  *((_QWORD *)&v41 + 1) = v15;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v37);
  v21 = *((_QWORD *)this + 5);
  v23 = v22 + Size;
  if ( *((_QWORD *)this + 4) >= v21 )
    v24 = 0LL;
  else
    v24 = v21 - *((_QWORD *)this + 4);
  if ( v24 >= v23 )
  {
    v25 = &v10[v23];
    v26 = *((_QWORD *)this + 4) - (_QWORD)v10;
    if ( v26 )
    {
      if ( v25 && v10 )
      {
        if ( *((_QWORD *)this + 5) - v23 - (unsigned __int64)v10 >= v26 )
        {
          memmove(v25, v10, v26);
          goto LABEL_19;
        }
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
        *(_DWORD *)_o__errno() = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_19:
    v27 = (unsigned __int8 *)(v23 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v27;
    if ( v18 )
    {
      if ( v33 )
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v32, v17 + 1);
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v32,
        (unsigned __int8 **)&Src,
        v27);
    }
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v37,
      (unsigned __int8 **)&Src,
      *((unsigned __int8 **)this + 4));
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
