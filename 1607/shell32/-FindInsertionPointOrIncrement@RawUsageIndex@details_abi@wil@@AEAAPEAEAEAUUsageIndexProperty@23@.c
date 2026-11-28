/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18003B930
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18003B6F4 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x18003B600 (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18003BE84 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18003C064 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18003C0D0 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  char v6; // di
  int v7; // r12d
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int8 *v14; // rbx
  unsigned __int8 *v15; // rax
  unsigned __int8 *v16; // r8
  unsigned int v18; // r15d
  unsigned __int8 *v19; // r8
  unsigned __int8 *v20; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v21; // [rsp+38h] [rbp-40h]
  __int16 v22; // [rsp+40h] [rbp-38h] BYREF
  char v23; // [rsp+42h] [rbp-36h]
  int v24; // [rsp+44h] [rbp-34h]
  __int16 v25; // [rsp+48h] [rbp-30h]
  __int128 v26; // [rsp+50h] [rbp-28h]

  v6 = 0;
  v7 = -1;
  v22 = *((_WORD *)this + 3);
  v23 = *((_BYTE *)this + 8);
  v21 = a5;
  v24 = 0;
  v25 = 0;
  v26 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v12 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v12 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v12);
    v13 = *((unsigned int *)a2 + 1);
    v14 = &a3[v13 * *((_QWORD *)this + 2)];
    v15 = wil::details_abi::RawUsageIndex::LowerBound(this, a3, v13, a4, a5);
    a3 = v15;
    if ( v15 >= v14 )
      return a3;
    v16 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v20 = v15;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v22, &v20, v16);
    v7 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v22, a4, a5);
  }
  else
  {
    v18 = 0;
    if ( !*((_DWORD *)a2 + 1) )
      return a3;
    while ( 1 )
    {
      v19 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v20 = a3;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v22, &v20, v19) )
        break;
      v7 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v22, a4, v21);
      if ( v7 > 0 )
      {
        a3 = v20;
        if ( ++v18 < *((_DWORD *)a2 + 1) )
          continue;
      }
      goto LABEL_6;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v18);
  }
LABEL_6:
  if ( !v7 )
  {
    if ( v23 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v22, a6 + v24);
    }
    else if ( !*((_BYTE *)this + 56) )
    {
      goto LABEL_10;
    }
    v6 = 1;
LABEL_10:
    *((_BYTE *)this + 56) = v6;
    return 0LL;
  }
  return a3;
}
