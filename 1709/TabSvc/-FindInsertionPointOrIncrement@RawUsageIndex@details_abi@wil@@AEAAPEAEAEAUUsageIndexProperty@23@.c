/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x1800034E0
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180003240 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180003B20 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     memcmp_0 @ 0x18000FC30 (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18001DCCC (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800211CC (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  unsigned int v6; // edi
  unsigned __int64 v8; // r8
  unsigned __int8 *v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r15
  __int16 v14; // ax
  size_t v15; // r13
  __int64 v16; // rdx
  unsigned __int8 *v17; // rdx
  unsigned __int8 *v18; // rbx
  unsigned __int64 v19; // r12
  unsigned __int8 *v20; // rsi
  int v21; // eax
  int v22; // ecx
  unsigned __int8 *v23; // r8
  int v24; // r13d
  char v25; // al
  void *v27; // r14
  unsigned __int8 *v28; // r8
  unsigned __int16 Destination; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int8 *v30; // [rsp+28h] [rbp-58h]
  unsigned __int8 *v31; // [rsp+30h] [rbp-50h]
  __int16 v32; // [rsp+38h] [rbp-48h]
  char v33; // [rsp+3Ah] [rbp-46h]
  int v34; // [rsp+3Ch] [rbp-44h] BYREF
  __int16 v35; // [rsp+40h] [rbp-40h] BYREF
  void *Buf2[2]; // [rsp+48h] [rbp-38h]
  __int16 v37; // [rsp+58h] [rbp-28h] BYREF
  char v38; // [rsp+5Ah] [rbp-26h]
  int v39; // [rsp+5Ch] [rbp-24h]
  unsigned __int16 v40; // [rsp+60h] [rbp-20h]
  void *v41[2]; // [rsp+68h] [rbp-18h]
  unsigned __int8 *v42; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int8 *v43; // [rsp+D0h] [rbp+50h]
  void *Buf1; // [rsp+D8h] [rbp+58h]

  Buf1 = a4;
  v42 = (unsigned __int8 *)this;
  v6 = 0;
  v37 = *((_WORD *)this + 3);
  v8 = *((_QWORD *)this + 2);
  v38 = *((_BYTE *)this + 8);
  v39 = 0;
  v10 = (unsigned __int8 *)this;
  v40 = 0;
  *(_OWORD *)v41 = 0LL;
  if ( v8 )
  {
    v11 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
    if ( v8 == 4 )
      v12 = v11 >> 2;
    else
      v12 = v11 / v8;
    if ( *((unsigned int *)a2 + 1) > v12 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v12);
      a4 = Buf1;
    }
    v13 = *((unsigned int *)a2 + 1);
    v14 = *((_WORD *)v10 + 3);
    v15 = Size;
    v16 = v13 * *((_QWORD *)v10 + 2);
    *(_OWORD *)Buf2 = 0LL;
    v32 = v14;
    LOBYTE(v14) = v10[8];
    v17 = &a3[v16];
    v31 = v17;
    v33 = v14;
    v34 = 0;
    v35 = 0;
    v43 = a3;
    if ( v13 )
    {
      while ( 1 )
      {
        v18 = &a3[(v13 >> 1) * *((_QWORD *)v10 + 2)];
        v19 = *((_QWORD *)v10 + 4);
        v20 = v18;
        if ( v33 == 1 )
        {
          v20 = v18 + 2;
          if ( (unsigned __int64)(v18 + 2) > v19 )
            goto LABEL_12;
          Buf2[0] = v18;
          memcpy_s(&Destination, 2uLL, v18, 2uLL);
          v34 = Destination;
        }
        else
        {
          if ( v33 != 2 )
            goto LABEL_9;
          v20 = v18 + 4;
          if ( (unsigned __int64)(v18 + 4) > v19 )
            goto LABEL_12;
          Buf2[0] = v18;
          memcpy_s(&v34, 4uLL, v18, 4uLL);
        }
        a4 = Buf1;
LABEL_9:
        v35 = v32;
        LOWORD(v6) = v32;
        if ( v32 )
          goto LABEL_10;
        v30 = v20 + 2;
        if ( (unsigned __int64)(v20 + 2) <= v19 )
        {
          memcpy_s(&v35, 2uLL, v20, 2uLL);
          a4 = Buf1;
          v20 = v30;
          LOWORD(v6) = v35;
LABEL_10:
          if ( (unsigned __int64)&v20[(unsigned __int16)v6] <= v19 )
          {
            Buf2[1] = v20;
            v18 = &v20[(unsigned __int16)v6];
          }
        }
LABEL_12:
        if ( v15 == (unsigned __int16)v6 )
        {
          v21 = memcmp_0(a4, Buf2[1], v15);
          a4 = Buf1;
          v22 = v21;
        }
        else
        {
          v22 = v15 - (unsigned __int16)v6;
        }
        if ( v22 <= 0 )
        {
          a3 = v43;
          v13 >>= 1;
        }
        else
        {
          v43 = v18;
          a3 = v18;
          v13 += -1LL - (v13 >> 1);
        }
        v10 = v42;
        if ( !v13 )
        {
          v17 = v31;
          break;
        }
      }
    }
    if ( a3 >= v17 )
      return a3;
    v23 = (unsigned __int8 *)*((_QWORD *)v10 + 4);
    v42 = a3;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v37, &v42, v23);
    if ( v15 == v40 )
      v24 = memcmp_0(Buf1, v41[1], v15);
    else
      v24 = v15 - v40;
  }
  else
  {
    if ( !*((_DWORD *)a2 + 1) )
      return a3;
    v27 = Buf1;
    v24 = -1;
    while ( 1 )
    {
      v28 = (unsigned __int8 *)*((_QWORD *)v10 + 4);
      v42 = a3;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v37, &v42, v28) )
        break;
      v24 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v37, v27, Size);
      if ( v24 > 0 )
      {
        a3 = v42;
        if ( ++v6 < *((_DWORD *)a2 + 1) )
          continue;
      }
      goto LABEL_21;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v6);
  }
LABEL_21:
  if ( !v24 )
  {
    if ( v38 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v37, v39 + a6);
    }
    else if ( !v10[56] )
    {
      v25 = 0;
LABEL_25:
      v10[56] = v25;
      return 0LL;
    }
    v25 = 1;
    goto LABEL_25;
  }
  return a3;
}
