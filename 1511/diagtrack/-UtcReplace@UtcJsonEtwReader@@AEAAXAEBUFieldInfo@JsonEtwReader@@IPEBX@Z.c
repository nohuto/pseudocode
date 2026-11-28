/*
 * XREFs of ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180031444
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x18003E0C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 * Callees:
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180032AFC (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1AEBVJsonConstIterator@@@Z @ 0x180033370 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180107BEC (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonEtwReader::UtcReplace(
        UtcJsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned int a3,
        _OWORD *a4)
{
  unsigned __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  void **Src; // rcx
  void **v10; // rax
  __int64 v11[2]; // [rsp+48h] [rbp-9h] BYREF
  __int128 v12; // [rsp+58h] [rbp+7h] BYREF
  int v13[4]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v14; // [rsp+78h] [rbp+27h]
  void *v15[2]; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v16; // [rsp+90h] [rbp+3Fh]
  unsigned __int64 v17; // [rsp+98h] [rbp+47h]

  v14 = -2LL;
  v6 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  v7 = *(_DWORD *)(v6 + 16);
  LODWORD(v12) = 0;
  *((_QWORD *)&v12 + 1) = 0LL;
  switch ( v7 )
  {
    case 4:
      goto LABEL_2;
    case 15:
      *(_OWORD *)v11 = *a4;
      LODWORD(v12) = _mm_cvtsi128_si32(*(__m128i *)v11);
      *((_QWORD *)&v12 + 1) = v11[1];
      *((_OWORD *)this + 11) = v12;
      goto LABEL_3;
    case 8:
LABEL_18:
      LODWORD(v12) = *(_DWORD *)a4;
      goto LABEL_3;
  }
  if ( v7 != 13 )
  {
    if ( v7 != 20 )
      goto LABEL_3;
    goto LABEL_18;
  }
LABEL_2:
  v12 = *((_OWORD *)this + 11);
LABEL_3:
  *(_QWORD *)v13 = -2LL;
  *(_QWORD *)&v13[2] = 0LL;
  if ( *(_DWORD *)(v6 + 16) == 300 || *(_DWORD *)(v6 + 16) == 1 )
  {
    v11[0] = (__int64)a4;
    v11[1] = (unsigned __int64)a3 >> 1;
    *(_OWORD *)v13 = *(_OWORD *)v11;
  }
  if ( !*((_DWORD *)this + 38) )
  {
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr((char *)a2 + 16, v11, 11LL);
    UtcJsonEtwReader::LookupMetadataField(this, v15, &v12, v11, v13, a2);
    v8 = v16;
    if ( v16 )
    {
      if ( *((_DWORD *)this + 39) )
      {
        v10 = v15;
        if ( v17 >= 8 )
          v10 = (void **)v15[0];
        UtcJsonEtwReader::PushBackPartCHash(this, a2, v11, (unsigned int)(2 * v16), v10);
      }
      else
      {
        Src = v15;
        if ( v17 >= 8 )
          Src = (void **)v15[0];
        JsonBuilder::AddValue(*((_QWORD *)this + 4), (int)v13, 0, (int)a2, (__int64)v11, 247, 2 * v16, Src);
      }
    }
    LOBYTE(v8) = 1;
    std::wstring::_Tidy(v15, v8, 0LL);
  }
}
