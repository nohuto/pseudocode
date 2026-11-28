/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180024870
 * Callers:
 *     ?AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180025D64 (-AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?AddValueAnsi@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180026B34 (-AddValueAnsi@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 * Callees:
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B290 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@W4JsonType@@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18001B834 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18001B888 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18005054A (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18007BC54 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180102C5C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NAEBV-$basic_string_view@GU-$char_traits@G@utl@@@0@PEBG@Z.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18010310C (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180103164 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180103214 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall UtcJsonEtwReader::OnShouldAddValue(
        UtcJsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned int a3,
        _OWORD *Src)
{
  unsigned __int64 v4; // r14
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rsi
  const void **v10; // rdi
  int v11; // eax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  int v16; // eax
  void *v17; // rdx
  int v18; // eax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rsi
  char *v22; // rax
  char v23; // di
  unsigned int *v24; // rdx
  int v25; // ecx
  _QWORD *v26; // rax
  LPVOID *v27; // rdi
  _BYTE *v28; // rdx
  __int64 v29; // rcx
  int v30; // r14d
  unsigned int v31; // r8d
  size_t v32; // r9
  __int64 v33; // r12
  unsigned int v34; // esi
  char *v35; // rbx
  __int64 v36; // rax
  char *v37; // rbx
  char *v38; // r10
  char *v39; // rsi
  char *v40; // rdx
  size_t v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rdx
  _WORD *v44; // rcx
  unsigned __int64 v45; // r8
  _BYTE *v46; // rdx
  unsigned int NewCapacity; // ebx
  _QWORD *v48; // rax
  _OWORD *v49; // [rsp+40h] [rbp-89h]
  unsigned int v50; // [rsp+40h] [rbp-89h]
  void *Srca[2]; // [rsp+50h] [rbp-79h] BYREF
  size_t v52; // [rsp+60h] [rbp-69h]
  size_t Size[2]; // [rsp+68h] [rbp-61h] BYREF
  __int128 v54; // [rsp+80h] [rbp-49h] BYREF
  __int64 v55; // [rsp+90h] [rbp-39h]
  void *v56[3]; // [rsp+98h] [rbp-31h] BYREF
  _QWORD v57[2]; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-9h]
  unsigned __int64 v59; // [rsp+C8h] [rbp-1h]

  v56[2] = (void *)-2LL;
  v49 = Src;
  v4 = a3;
  v7 = *((_QWORD *)this + 5);
  v8 = (unsigned __int64)*((unsigned int *)a2 + 8) << 6;
  v9 = *(_QWORD *)(v7 + 64) + v8;
  v10 = (const void **)((char *)a2 + 16);
  if ( *((_QWORD *)a2 + 3) > 3uLL )
  {
    v11 = *(_DWORD *)*v10 - *(_DWORD *)L"UTC";
    if ( !v11 )
      v11 = *((unsigned __int16 *)*v10 + 2) - aUtc[2];
    if ( !v11 )
    {
      if ( *((_QWORD *)a2 + 3) > 0xCuLL )
      {
        v13 = *v10;
        v14 = *(_QWORD *)*v10 - *(_QWORD *)L"UTCMetadata_";
        if ( !v14 )
        {
          v14 = v13[1] - *(_QWORD *)L"etadata_";
          if ( !v14 )
            v14 = v13[2] - *(_QWORD *)L"ata_";
        }
        if ( !v14 )
        {
          UtcJsonEtwReader::UtcPickupEventProvidedMetadata(this, a2, a3, Src);
          return 0;
        }
      }
      if ( *((_QWORD *)a2 + 3) > 0xBuLL )
      {
        if ( !memcmp_0(*v10, L"UTCReplace_", 0x16uLL) )
        {
          v15 = v8 + *(_QWORD *)(v7 + 64);
          v16 = *(_DWORD *)(v15 + 16);
          LODWORD(Size[0]) = 0;
          Size[1] = 0LL;
          if ( v16 == 4 )
          {
LABEL_20:
            *(_OWORD *)Size = *((_OWORD *)this + 11);
LABEL_21:
            v17 = v49;
            goto LABEL_22;
          }
          if ( v16 == 15 )
          {
            v17 = v49;
            *(_OWORD *)Srca = *v49;
            LODWORD(Size[0]) = Srca[0];
            Size[1] = (size_t)Srca[1];
            *((_OWORD *)this + 11) = *(_OWORD *)Size;
          }
          else
          {
            if ( v16 != 8 )
            {
              if ( v16 == 13 )
                goto LABEL_20;
              if ( v16 != 20 )
                goto LABEL_21;
            }
            v17 = v49;
            LODWORD(Size[0]) = *(_DWORD *)v49;
          }
LABEL_22:
          v54 = 0xFFFFFFFFFFFFFFFEuLL;
          v18 = *(_DWORD *)(v15 + 16);
          if ( v18 == 300 || v18 == 1 )
          {
            Srca[0] = v17;
            Srca[1] = (void *)(v4 >> 1);
            v54 = *(_OWORD *)Srca;
          }
          if ( *((_DWORD *)this + 38) )
            return 0;
          v19 = (unsigned __int64)v10[1];
          if ( v19 < 0xB )
            __int2c();
          v20 = v19 - 11;
          v21 = -1LL;
          if ( v20 != -1LL )
            v21 = v20;
          v22 = (char *)*v10 + 22;
          Srca[0] = v22;
          Srca[1] = (void *)v21;
          v23 = 0;
          if ( v21 > 0xE && !memcmp_0(&v22[2 * v21 - 28], L"_FromEventData", 0x1CuLL) )
          {
            v23 = 1;
            *(_OWORD *)Srca = *(_OWORD *)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                                           Srca,
                                           v56,
                                           0LL,
                                           v21 - 14);
          }
          UtcJsonEtwReader::LookupMetadataField(
            (_DWORD)this,
            (unsigned int)v57,
            (unsigned int)Size,
            (unsigned int)Srca,
            v23,
            (__int64)&v54,
            (__int64)a2);
          v25 = v58;
          v55 = v58;
          if ( v58 )
          {
            if ( *((_DWORD *)this + 39) )
            {
              v48 = v57;
              if ( v59 >= 8 )
                v48 = (_QWORD *)v57[0];
              UtcJsonEtwReader::PushBackPartCHash(this, a2, Srca, (unsigned int)(2 * v58), v48);
            }
            else
            {
              if ( v59 < 8 )
                v26 = v57;
              else
                v26 = (_QWORD *)v57[0];
              v56[0] = v26;
              v27 = (LPVOID *)*((_QWORD *)this + 4);
              if ( *(LPVOID **)a2 != v27 )
                __int2c();
              if ( !*((_DWORD *)v27 + 2) )
              {
                Size[0] = -2LL;
                Size[1] = 0LL;
                JsonBuilder::CreateValue(v27, (char **)Size, 0xFFu, 0, 0LL);
                v25 = v55;
              }
              v28 = *v27;
              *(_QWORD *)&v54 = v28;
              if ( v28[4 * *((unsigned int *)a2 + 2) + 7] < 0xFEu )
                __int2c();
              v29 = (unsigned int)(2 * v25);
              v30 = (int)Srca[1];
              if ( Srca[1] > (void *)0xFFFFFF )
                std::_Xlength_error("JsonBuilder - cchName too large");
              if ( (unsigned int)v29 > 0xF0000000 )
                std::_Xlength_error("JsonBuilder - cbValue too large");
              v31 = *((_DWORD *)v27 + 2);
              v50 = v31;
              v32 = 2LL * LODWORD(Srca[1]);
              v52 = v32;
              v33 = v31 + (unsigned int)((v32 + 15) >> 2);
              Size[0] = (unsigned int)v29;
              v34 = v33 + ((unsigned __int64)(v29 + 3) >> 2);
              if ( v34 <= v31 )
                std::_Xlength_error("JsonBuilder - too much data");
              if ( *((_DWORD *)v27 + 3) < v34 )
              {
                NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v34);
                *v27 = JsonInternal::PodVectorBase::Reallocate(*v27, 4LL * NewCapacity);
                *((_DWORD *)v27 + 3) = NewCapacity;
                v28 = (_BYTE *)v54;
                v31 = v50;
                v32 = v52;
              }
              *((_DWORD *)v27 + 2) = v34;
              v35 = (char *)*v27;
              v36 = 4LL * v31;
              v52 = v36;
              v37 = &v35[v36];
              *(_DWORD *)v37 = 0;
              *((_DWORD *)v37 + 1) &= 0xFF000000;
              *((_DWORD *)v37 + 1) |= v30 & 0xFFFFFF;
              v37[7] = -11;
              v38 = (char *)Srca[0];
              v39 = (char *)*v27;
              if ( v28 != *v27 && v28 < Srca[0] && Srca[0] < &v28[v36] )
                v38 = &v39[(unsigned __int64)((char *)Srca[0] - (char *)v28)];
              memcpy_0(v37 + 12, v38, v32);
              *((_DWORD *)v37 + 2) = 2 * v55;
              v40 = (char *)v56[0];
              v41 = v52;
              if ( v56[0] )
              {
                if ( (char *)v54 != v39 && (void *)v54 < v56[0] && v56[0] < (void *)(v54 + v52) )
                  v40 = &v39[(unsigned __int64)v56[0] - v54];
                memcpy_0((char *)*v27 + 4 * v33, v40, Size[0]);
              }
              v42 = *((unsigned int *)a2 + 2);
              v43 = *((unsigned int *)*v27 + v42 + 2);
              *((_DWORD *)*v27 + v42 + 2) = v50;
              v24 = (unsigned int *)((char *)*v27 + 4 * v43);
              *(_DWORD *)((char *)*v27 + v41) = *v24;
              *v24 = v50;
            }
          }
          LOBYTE(v24) = 1;
          std::wstring::_Tidy(v57, v24, 0LL);
          return 0;
        }
        Src = v49;
      }
    }
  }
  if ( *((_DWORD *)this + 38) )
    return 0;
  if ( !*((_DWORD *)this + 39) )
  {
    if ( (_DWORD)v4 == 1 && *(_DWORD *)(v9 + 20) == 13 )
    {
      JsonBuilder::AddValue(*((void ***)this + 4), Srca, 0, (__int64)a2, (char **)v10, 0xF6u, 1u, (char *)Src);
      return 0;
    }
    if ( *(_DWORD *)(v9 + 16) != 14 )
      return 1;
    JsonBuilder::AddValue(*((void ***)this + 4), Srca, 0, (__int64)a2, (char **)v10, 0xF5u, 4 * v4 + 4, 0LL);
    v44 = (_WORD *)(*(_QWORD *)Srca[0]
                  + 4LL * LODWORD(Srca[1])
                  + 4
                  * (((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)Srca[0] + 4LL * LODWORD(Srca[1]) + 4) & 0xFFFFFF)
                     + 15) >> 2)
                   + 1));
    *((_DWORD *)v44 - 1) = 7864368;
    if ( (_DWORD)v4 )
    {
      v45 = v4;
      v46 = v49;
      do
      {
        *v44 = a0123456789abcd[(unsigned __int64)(unsigned __int8)*v46 >> 4];
        v44[1] = a0123456789abcd[*v46 & 0xF];
        v44 += 2;
        ++v46;
        --v45;
      }
      while ( v45 );
    }
    return 0;
  }
  if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 24) )
  {
    if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v10, L"cV") )
    {
      UtcJsonEtwReader::PushBackPartAHash(this, a2, v10, (unsigned int)v4, v49);
      return 0;
    }
    Src = v49;
  }
  UtcJsonEtwReader::PushBackPartCHash(this, a2, v10, (unsigned int)v4, Src);
  return 0;
}
