/*
 * XREFs of ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004E330
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004F6C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     EndsWith @ 0x18004D7F4 (EndsWith.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z @ 0x18004E4D8 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x18004E540 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18004EA04 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180053198 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonEtwReader::UtcReplace(
        void ***this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        const void *a4)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  char v11; // r14
  char *Src; // rcx
  void **v13; // rax
  int v14; // [rsp+28h] [rbp-49h]
  __int64 v15[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v16; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v17[2]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v18; // [rsp+78h] [rbp+7h] BYREF
  __int64 v19; // [rsp+88h] [rbp+17h]
  void *v20[2]; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+A0h] [rbp+2Fh]
  unsigned __int64 v22; // [rsp+A8h] [rbp+37h]

  v19 = -2LL;
  v5 = a3;
  UtcJsonEtwReader::LookupProcessKey(this, &v18, *((unsigned __int16 *)a2 + 22), a3, a4);
  v16 = 0uLL;
  if ( *((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1 )
  {
    *(_QWORD *)&v16 = a4;
    *((_QWORD *)&v16 + 1) = v5 >> 1;
  }
  if ( !*((_DWORD *)this + 9) )
  {
    v8 = *((_QWORD *)a2 + 3);
    if ( v8 < 0xB )
      __int2c();
    v9 = v8 - 11;
    v10 = -1LL;
    if ( v9 != -1 )
      v10 = v9;
    v15[0] = *((_QWORD *)a2 + 2) + 22LL;
    v15[1] = v10;
    v11 = 0;
    v17[0] = L"_FromEventData";
    v17[1] = 14LL;
    if ( EndsWith(v15, (__int64)v17) )
    {
      v11 = 1;
      *(_OWORD *)v15 = *(_OWORD *)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                                    v15,
                                    v17,
                                    0LL);
    }
    LOBYTE(v14) = v11;
    UtcJsonEtwReader::LookupMetadataField(this, v20, &v18, v15, v14, &v16, a2);
    if ( v21 )
    {
      if ( *((_DWORD *)this + 63) )
      {
        v13 = v20;
        if ( v22 >= 8 )
          v13 = (void **)v20[0];
        UtcJsonEtwReader::PushBackPartCHash(this, a2, v15, (unsigned int)(2 * v21), v13);
      }
      else
      {
        Src = (char *)v20;
        if ( v22 >= 8 )
          Src = (char *)v20[0];
        JsonBuilder::AddValue(this[5], &v18, 0, (__int64)a2, (char **)v15, 0xF5u, 2 * v21, Src);
      }
    }
    std::wstring::_Tidy_deallocate_only((__int64)v20);
  }
}
