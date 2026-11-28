/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18003B6F4
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18003BA58 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18003B930 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18003BE84 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18003BF64 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x18003C038 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18003C064 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18003C0D0 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        unsigned __int64 a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v7; // rdi
  unsigned int v11; // esi
  char *v12; // rdi
  char v13; // r12
  unsigned __int8 *v14; // r8
  int v15; // eax
  unsigned int v16; // r14d
  __int16 v17; // si
  __int16 v19; // cx
  unsigned __int64 Size; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rcx
  unsigned __int8 *v25; // r8
  unsigned __int64 v26; // rax
  unsigned int v27; // edx
  void *Source; // [rsp+40h] [rbp-59h] BYREF
  __int16 v29; // [rsp+48h] [rbp-51h] BYREF
  char v30; // [rsp+4Ah] [rbp-4Fh]
  unsigned int v31; // [rsp+4Ch] [rbp-4Dh]
  __int16 v32; // [rsp+50h] [rbp-49h]
  __int128 v33; // [rsp+58h] [rbp-41h]
  __int16 v34; // [rsp+68h] [rbp-31h] BYREF
  char v35; // [rsp+6Ah] [rbp-2Fh]
  unsigned int v36; // [rsp+6Ch] [rbp-2Dh]
  __int16 v37; // [rsp+70h] [rbp-29h]
  __int64 v38; // [rsp+78h] [rbp-21h]
  void *v39; // [rsp+80h] [rbp-19h]
  __int16 v40; // [rsp+88h] [rbp-11h] BYREF
  char v41; // [rsp+8Ah] [rbp-Fh]
  int v42; // [rsp+8Ch] [rbp-Dh]
  __int16 v43; // [rsp+90h] [rbp-9h]
  __int128 v44; // [rsp+98h] [rbp-1h]

  v7 = *((_QWORD *)this + 3);
  v11 = 0;
  if ( !v7 )
    return 0;
  v29 = *((_WORD *)this + 1);
  v12 = (char *)(v7 + 10);
  v13 = 0;
  v30 = *((_BYTE *)this + 4);
  v31 = 0;
  v32 = 0;
  v33 = 0LL;
  while ( 1 )
  {
    v14 = (unsigned __int8 *)*((_QWORD *)this + 4);
    Source = v12;
    if ( !wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v29,
            (unsigned __int8 **)&Source,
            v14) )
    {
      v12 = (char *)Source;
      *((_QWORD *)this + 4) = Source;
LABEL_9:
      v31 = 1;
      v32 = a3;
      *(_QWORD *)&v33 = 0LL;
      *((_QWORD *)&v33 + 1) = a2;
      wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v29);
      v17 = a5;
      v16 = a6;
      goto LABEL_10;
    }
    v15 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v29, a2, a3);
    if ( v15 < 0 )
    {
      Source = v12;
      goto LABEL_9;
    }
    if ( !v15 )
      break;
    v12 = (char *)Source;
    if ( *((_QWORD *)this + 2) )
    {
      v26 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      v27 = v31;
      if ( v31 > v26 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v29, v26);
        v27 = v31;
      }
      v12 += *((_QWORD *)this + 2) * v27;
    }
    else
    {
      v40 = *((_WORD *)this + 3);
      v41 = *((_BYTE *)this + 8);
      v42 = 0;
      v43 = 0;
      v44 = 0LL;
      if ( v31 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v40,
                  (unsigned __int8 **)&Source,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v11;
        }
        while ( v11 < v31 );
        v12 = (char *)Source;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v29, v11);
      v11 = 0;
    }
  }
  v16 = a6;
  v17 = a5;
  Source = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
             this,
             (struct wil::details_abi::UsageIndexProperty *)&v29,
             (unsigned __int8 *)Source,
             a4,
             a5,
             a6);
  v12 = (char *)Source;
  if ( !Source )
    return 1;
  v13 = 1;
LABEL_10:
  v19 = *((_WORD *)this + 3);
  v38 = 0LL;
  v34 = v19;
  v35 = *((_BYTE *)this + 8);
  v36 = v16;
  v37 = v17;
  v39 = a4;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v34);
  v21 = *((_QWORD *)this + 5);
  v23 = v22 + Size;
  if ( *((_QWORD *)this + 4) >= v21 )
    v24 = 0LL;
  else
    v24 = v21 - *((_QWORD *)this + 4);
  if ( v24 >= v23 )
  {
    memmove_s(&v12[v23], *((_QWORD *)this + 5) - v23 - (_QWORD)v12, v12, *((_QWORD *)this + 4) - (_QWORD)v12);
    v25 = (unsigned __int8 *)(v23 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v25;
    if ( v13 )
    {
      if ( v30 )
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v29, v31 + 1);
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v29,
        (unsigned __int8 **)&Source,
        v25);
    }
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v34,
      (unsigned __int8 **)&Source,
      *((unsigned __int8 **)this + 4));
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
