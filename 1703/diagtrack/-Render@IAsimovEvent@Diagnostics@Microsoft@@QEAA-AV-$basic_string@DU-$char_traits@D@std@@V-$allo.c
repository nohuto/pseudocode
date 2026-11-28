/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0
 * Callers:
 *     ?LogHostSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@Z @ 0x18000CFD8 (-LogHostSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@Z.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180028280 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180047470 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004BBA0 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x18004BE10 (-RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z.c)
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x18004C05C (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18004C0B0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004CB80 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18004CBB4 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18004CE88 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18004CED8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180053174 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?_ToCharsU64@utl@@YA?AUto_chars_result@1@PEAD0_KH@Z @ 0x180067990 (-_ToCharsU64@utl@@YA-AUto_chars_result@1@PEAD0_KH@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x18006956C (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180069A14 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180069AEC (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18006E560 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z @ 0x1800CB5E0 (-RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z.c)
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x1800CB694 (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x18016B408 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x18016B7A4 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall Microsoft::Diagnostics::IAsimovEvent::Render(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char *Src,
        struct Microsoft::Diagnostics::CAsimovSharedPartAState *a3,
        struct Microsoft::Diagnostics::CRingBufferEventStore *a4)
{
  Microsoft::Diagnostics::IAsimovEvent *v5; // rdi
  unsigned int v6; // edx
  unsigned int NewCapacity; // ebx
  char *v8; // rbx
  __int64 v9; // rdx
  int v10; // r9d
  __int64 v11; // rcx
  unsigned int *v12; // r8
  __int64 v13; // rcx
  unsigned int *v14; // r8
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned int *v19; // rdx
  __int64 v20; // rcx
  __int64 Unchecked; // rax
  __int128 v22; // xmm0
  unsigned int v23; // ebx
  struct _FILETIME v24; // rcx
  size_t v25; // r8
  const char *v27; // rbx
  __int64 v28; // rsi
  const char *v29; // rbx
  __int64 v30; // rsi
  const char *v31; // rbx
  __int64 v32; // rsi
  struct _GUID *v33; // rax
  char v34[8]; // [rsp+30h] [rbp-D0h] BYREF
  void **v35; // [rsp+38h] [rbp-C8h] BYREF
  void *lpMem; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v37; // [rsp+48h] [rbp-B8h]
  unsigned int v38; // [rsp+4Ch] [rbp-B4h]
  __int128 v39; // [rsp+50h] [rbp-B0h]
  int v40; // [rsp+60h] [rbp-A0h]
  int v41; // [rsp+64h] [rbp-9Ch]
  char v42; // [rsp+68h] [rbp-98h]
  __int128 v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+80h] [rbp-80h]
  struct _FILETIME v45; // [rsp+84h] [rbp-7Ch] BYREF
  _QWORD v46[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v47[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v48[16]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v49[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v50; // [rsp+E0h] [rbp-20h] BYREF
  struct _GUID v51; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v52[4]; // [rsp+104h] [rbp+4h] BYREF

  v47[2] = -2LL;
  v5 = this;
  v47[3] = Src;
  v44 = 0;
  Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields(this, a3, a4);
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(v5);
  *(_QWORD *)&v43 = "\r\n";
  *((_QWORD *)&v43 + 1) = 2LL;
  v35 = &JsonRenderer::`vftable';
  v39 = v43;
  v40 = 2;
  v42 = 0;
  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(0x800u, v6);
  lpMem = JsonInternal::PodVectorBase::Reallocate(0LL, NewCapacity);
  v38 = NewCapacity;
  v8 = (char *)v5 + 8;
  v37 = 0;
  v41 = 0;
  v34[0] = 123;
  JsonInternal::PodVector<char>::push_back(&lpMem, v34);
  LODWORD(v9) = 0;
  v10 = *((_DWORD *)v5 + 4);
  if ( v10 )
  {
    v11 = *(_QWORD *)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 7LL) >= 0xFEu )
    {
      v12 = (unsigned int *)(v11
                           + 4LL * (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v11 + 4) & 0xFFFFFF) + 15) >> 2));
      do
      {
        v9 = *v12;
        v12 = (unsigned int *)(v11 + 4 * v9);
      }
      while ( *((_BYTE *)v12 + 7) == 0xFD );
    }
  }
  *(_QWORD *)&v43 = (char *)v5 + 8;
  DWORD2(v43) = v9;
  LODWORD(v5) = 0;
  if ( v10 )
  {
    v13 = *(_QWORD *)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 7LL) >= 0xFEu )
    {
      v14 = (unsigned int *)(v13 + 4LL * *(unsigned int *)(v13 + 8));
      do
      {
        v5 = (Microsoft::Diagnostics::IAsimovEvent *)*v14;
        v14 = (unsigned int *)(v13 + 4LL * (_QWORD)v5);
      }
      while ( *((_BYTE *)v14 + 7) == 0xFD );
    }
  }
  if ( (_DWORD)v9 != (_DWORD)v5 )
  {
    v41 += v40;
    while ( 1 )
    {
      if ( v42 )
        JsonRenderer::RenderNewline((JsonRenderer *)&v35);
      v15 = *(_DWORD *)(*(_QWORD *)v43 + 4LL * DWORD2(v43) + 4) & 0xFFFFFF;
      v46[0] = *(_QWORD *)v43 + 4 * (DWORD2(v43) + 3LL);
      v46[1] = v15;
      JsonRenderer::RenderString(&v35, v46);
      v16 = v37;
      if ( v37 == v38 )
      {
        JsonInternal::PodVector<char>::Grow(&lpMem, v38 + 1);
        v16 = v37;
      }
      *((_BYTE *)lpMem + v16) = 58;
      ++v37;
      if ( v42 )
      {
        v34[0] = 32;
        JsonInternal::PodVector<char>::push_back(&lpMem, v34);
      }
      v17 = *(_QWORD *)v43 + 4LL * DWORD2(v43);
      if ( *(unsigned __int8 *)(v17 + 7) == 245 )
      {
LABEL_18:
        v18 = (unsigned __int64)*(unsigned int *)(v17 + 8) >> 1;
        v47[0] = v17 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v17 + 4) & 0xFFFFFF) + 15) >> 2);
        v47[1] = v18;
        JsonRenderer::RenderString(&v35, v47);
      }
      else
      {
        switch ( *(_BYTE *)(v17 + 7) )
        {
          case 0xF5:
            goto LABEL_18;
          case 0xF6:
            Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(*(_QWORD *)v43 + 4LL * DWORD2(v43));
            v22 = *(_OWORD *)utl::_ToCharsU64(v48, &v51, v52, Unchecked);
            v23 = 0;
            if ( (_DWORD)v22 != (unsigned int)&v51 )
            {
              do
              {
                if ( v37 == v38 )
                  JsonInternal::PodVector<char>::Grow(&lpMem, v38 + 1);
                *((_BYTE *)lpMem + v37++) = *((_BYTE *)&v51.Data1 + v23++);
              }
              while ( v23 != (_DWORD)v22 - (unsigned int)&v51 );
            }
            break;
          case 0xF7:
            *(_QWORD *)&v51.Data1 = JsonImplementType<__int64>::GetUnchecked(*(_QWORD *)v43 + 4LL * DWORD2(v43));
            JsonRenderer::RenderInt((JsonRenderer *)&v35, (const __int64 *)&v51);
            break;
          case 0xF8:
            *(_QWORD *)&v51.Data1 = JsonImplementType<double>::GetUnchecked(*(_QWORD *)v43 + 4LL * DWORD2(v43));
            JsonRenderer::RenderFloat((JsonRenderer *)&v35, (const double *)&v51.Data1);
            break;
          case 0xF9:
            if ( (unsigned __int8)JsonImplementType<bool>::GetUnchecked(*(_QWORD *)v43 + 4LL * DWORD2(v43)) )
            {
              v29 = "true";
              v30 = 4LL;
              do
              {
                if ( v37 == v38 )
                  JsonInternal::PodVector<char>::Grow(&lpMem, v38 + 1);
                *((_BYTE *)lpMem + v37++) = *v29++;
                --v30;
              }
              while ( v30 );
            }
            else
            {
              v31 = "false";
              v32 = 5LL;
              do
              {
                if ( v37 == v38 )
                  JsonInternal::PodVector<char>::Grow(&lpMem, v38 + 1);
                *((_BYTE *)lpMem + v37++) = *v31++;
                --v32;
              }
              while ( v32 );
            }
            break;
          case 0xFA:
            if ( *(_DWORD *)(v17 + 8) == 8 )
              v24 = *(struct _FILETIME *)(v17 + 4
                                              * ((2 * (unsigned __int64)(*(_DWORD *)(v17 + 4) & 0xFFFFFF) + 15) >> 2));
            else
              v24 = 0LL;
            v45 = v24;
            JsonRenderer::RenderTime((JsonRenderer *)&v35, &v45);
            break;
          case 0xFB:
            if ( *(_DWORD *)(v17 + 8) == 16 )
            {
              v50 = *(_OWORD *)JsonValue::Data((JsonValue *)(*(_QWORD *)v43 + 4LL * DWORD2(v43)), 0LL);
              v33 = (struct _GUID *)&v50;
            }
            else
            {
              v49[0] = 0LL;
              v49[1] = 0LL;
              v33 = (struct _GUID *)v49;
            }
            v51 = *v33;
            JsonRenderer::RenderUuid((JsonRenderer *)&v35, &v51);
            break;
          case 0xFC:
            v27 = "null";
            v28 = 4LL;
            do
            {
              if ( v37 == v38 )
                JsonInternal::PodVector<char>::Grow(&lpMem, v38 + 1);
              *((_BYTE *)lpMem + v37++) = *v27++;
              --v28;
            }
            while ( v28 );
            break;
          case 0xFE:
            JsonRenderer::RenderStructure((JsonRenderer *)&v35, (const struct JsonConstIterator *)&v43, 0);
            break;
          case 0xFF:
            JsonRenderer::RenderStructure((JsonRenderer *)&v35, (const struct JsonConstIterator *)&v43, 1);
            break;
          default:
            ((void (__fastcall *)(void ***, void **, __int128 *))*v35)(&v35, &lpMem, &v43);
            break;
        }
      }
      v19 = (unsigned int *)(*(_QWORD *)v43 + 4LL * DWORD2(v43));
      do
      {
        v20 = *v19;
        v19 = (unsigned int *)(*(_QWORD *)v43 + 4 * v20);
      }
      while ( *((_BYTE *)v19 + 7) == 0xFD );
      DWORD2(v43) = v20;
      if ( (_DWORD)v20 == (_DWORD)v5 )
        break;
      if ( v37 == v38 )
        JsonInternal::PodVector<char>::Grow(&lpMem, v38 + 1);
      *((_BYTE *)lpMem + v37++) = 44;
    }
    v41 -= v40;
    if ( v42 )
      JsonRenderer::RenderNewline((JsonRenderer *)&v35);
  }
  v34[0] = 125;
  JsonInternal::PodVector<char>::push_back(&lpMem, v34);
  v34[0] = 0;
  JsonInternal::PodVector<char>::push_back(&lpMem, v34);
  v25 = v37 - 1;
  *((_QWORD *)Src + 2) = 0LL;
  *((_QWORD *)Src + 3) = 15LL;
  *Src = 0;
  std::string::assign(Src, (char *)lpMem, v25);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return Src;
}
