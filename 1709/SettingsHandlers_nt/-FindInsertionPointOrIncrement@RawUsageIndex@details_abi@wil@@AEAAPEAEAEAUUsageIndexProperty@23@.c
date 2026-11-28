/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18006C934
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18006EF00 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x18006B748 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18006B7C0 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x18006E04C (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18006E5F8 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180070B8C (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  char v6; // di
  int v7; // r12d
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  size_t v14; // r14
  unsigned __int8 *v15; // rbx
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // r8
  unsigned int v18; // r14d
  unsigned __int8 *v19; // r8
  const void *v21; // [rsp+30h] [rbp-20h] BYREF
  __int16 v22; // [rsp+38h] [rbp-18h]
  __int128 v23; // [rsp+40h] [rbp-10h]
  unsigned __int8 *v24; // [rsp+80h] [rbp+30h] BYREF

  v6 = 0;
  LOWORD(v21) = *((_WORD *)this + 3);
  v7 = -1;
  BYTE2(v21) = *((_BYTE *)this + 8);
  HIDWORD(v21) = 0;
  v22 = 0;
  v23 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v12 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v12 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v12);
    v13 = *((unsigned int *)a2 + 1);
    v14 = a5;
    v15 = &a3[v13 * *((_QWORD *)this + 2)];
    v16 = wil::details_abi::RawUsageIndex::LowerBound(this, a3, v13, a4, a5);
    a3 = v16;
    if ( v16 >= v15 )
      return a3;
    v17 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v24 = v16;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v21, &v24, v17);
    v7 = wil::details_abi::UsageIndexProperty::Compare(&v21, a4, v14);
  }
  else
  {
    v18 = 0;
    if ( !*((_DWORD *)a2 + 1) )
      return a3;
    while ( 1 )
    {
      v19 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v24 = a3;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v21, &v24, v19) )
        break;
      v7 = wil::details_abi::UsageIndexProperty::Compare(&v21, a4, a5);
      if ( v7 > 0 )
      {
        a3 = v24;
        if ( ++v18 < *((_DWORD *)a2 + 1) )
          continue;
      }
      goto LABEL_12;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v18);
  }
LABEL_12:
  if ( v7 )
    return a3;
  if ( wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v21, a6)
    || *((_BYTE *)this + 56) )
  {
    v6 = 1;
  }
  *((_BYTE *)this + 56) = v6;
  return 0LL;
}
