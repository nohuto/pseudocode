/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18003F184 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18003F10C (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003F6D0 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderCustom@JsonRendererEx@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18003F7F0 (-RenderCustom@JsonRendererEx@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18003F960 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800773E4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x1800785C8 (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x18007861C (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800848A8 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180086EA0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1800FEE30 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, __int64 **a2, __int64 a3)
{
  char *v3; // rbx
  char v5; // di
  int v6; // edx
  __int64 v7; // r9
  __int64 *v8; // rdx
  __int64 v9; // r10
  unsigned int *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int *v13; // rcx
  __int64 v14; // rbx
  int v15; // esi
  JsonRenderer *v16; // rdi
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // r8
  unsigned int *v20; // rcx
  __int64 v21; // rdx
  int v22; // edx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r8
  __int64 v25; // r9
  unsigned int v26; // edi
  int v27; // esi
  int v28; // edx
  __int64 v29; // rax
  char v30; // di
  int v31; // edx
  __int64 (__fastcall *v32)(JsonRenderer *); // rsi
  __int64 v33; // r11
  unsigned __int64 v34; // rdi
  unsigned int v35; // r10d
  const char *v36; // rsi
  __int64 v37; // rdi
  const char *v38; // rsi
  __int64 v39; // rdi
  const char *v40; // rsi
  __int64 v41; // rdi
  char v42; // [rsp+20h] [rbp-29h]
  int v43; // [rsp+24h] [rbp-25h]
  char v44[8]; // [rsp+28h] [rbp-21h] BYREF
  __int64 Unchecked; // [rsp+30h] [rbp-19h] BYREF
  JsonRenderer *v46; // [rsp+38h] [rbp-11h]
  __int64 *v47; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v48; // [rsp+48h] [rbp-1h]
  char *v49; // [rsp+50h] [rbp+7h]
  _QWORD v50[2]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v51[4]; // [rsp+68h] [rbp+1Fh] BYREF
  char v52; // [rsp+8Ch] [rbp+43h]

  v3 = (char *)this + 8;
  v42 = a3;
  v46 = this;
  v49 = (char *)this + 8;
  v5 = 91;
  if ( (_BYTE)a3 )
    v5 = 123;
  v6 = *((_DWORD *)this + 5);
  if ( *((_DWORD *)this + 4) == v6 )
    JsonInternal::PodVector<char>::Grow((__int64)this + 8, v6 + 1);
  LODWORD(v7) = 0;
  *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = v5;
  v8 = *a2;
  if ( *((_DWORD *)*a2 + 2) )
  {
    v9 = *((unsigned int *)a2 + 2);
    a3 = *v8;
    if ( *(_BYTE *)(*v8 + 4 * v9 + 7) >= 0xFEu )
    {
      v10 = (unsigned int *)(a3
                           + 4LL
                           * ((unsigned int)v9
                            + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(a3 + 4 * v9 + 4) & 0xFFFFFF) + 15) >> 2)));
      do
      {
        v7 = *v10;
        v10 = (unsigned int *)(a3 + 4 * v7);
      }
      while ( *((_BYTE *)v10 + 7) == 0xFD );
    }
  }
  v47 = *a2;
  v48 = v7;
  v43 = 0;
  if ( *((_DWORD *)v8 + 2) )
  {
    v11 = *((unsigned int *)a2 + 2);
    v12 = *v8;
    if ( *(_BYTE *)(v12 + 4 * v11 + 7) >= 0xFEu )
    {
      v13 = (unsigned int *)(v12 + 4LL * *(unsigned int *)(v12 + 4 * v11 + 8));
      do
      {
        v14 = *v13;
        v13 = (unsigned int *)(v12 + 4 * v14);
        v43 = v14;
      }
      while ( *((_BYTE *)v13 + 7) == 0xFD );
      v3 = v49;
    }
  }
  v15 = v43;
  if ( (_DWORD)v7 != v43 )
  {
    v16 = v46;
    *((_DWORD *)v46 + 11) += *((_DWORD *)v46 + 10);
    while ( 1 )
    {
      if ( *((_BYTE *)v16 + 48) )
        JsonRenderer::RenderNewline(v16);
      if ( v42 )
      {
        v17 = *v47;
        v51[0] = *v47 + 4 * (v48 + 3LL);
        v51[1] = *(_DWORD *)(v17 + 4LL * v48 + 4) & 0xFFFFFF;
        JsonRenderer::RenderString(v16, v51, a3, &_ImageBase);
        v18 = *((_DWORD *)v3 + 3);
        if ( *((_DWORD *)v3 + 2) == v18 )
          JsonInternal::PodVector<char>::Grow((__int64)v3, v18 + 1);
        *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = 58;
        if ( *((_BYTE *)v16 + 48) )
        {
          v44[0] = 32;
          JsonInternal::PodVector<char>::push_back(v3, v44);
        }
      }
      v19 = *v47 + 4LL * v48;
      switch ( *(_BYTE *)(v19 + 7) )
      {
        case 0xF7:
          v50[0] = v19 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v19 + 4) & 0xFFFFFF) + 15) >> 2);
          v50[1] = (unsigned __int64)*(unsigned int *)(v19 + 8) >> 1;
          JsonRenderer::RenderString(v16, v50, v19, &_ImageBase);
          goto LABEL_25;
        case 0xF8:
          v23 = (2 * (unsigned __int64)(*(_DWORD *)(v19 + 4) & 0xFFFFFF) + 15) >> 2;
          switch ( *(_DWORD *)(v19 + 8) )
          {
            case 1:
              v24 = *(unsigned __int8 *)(v19 + 4 * v23);
              break;
            case 2:
              v24 = *(unsigned __int16 *)(v19 + 4 * v23);
              break;
            case 4:
              v24 = *(unsigned int *)(v19 + 4 * v23);
              break;
            case 8:
              v24 = *(_QWORD *)(v19 + 4 * v23);
              break;
            default:
              v24 = 0LL;
              break;
          }
          v52 = 0;
          LODWORD(v25) = 20;
          if ( v24 >= 0x3B9ACA00 )
          {
            do
            {
              v33 = 9LL;
              v34 = (unsigned __int64)((v24 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
              v35 = v24 - 1000000000 * v34;
              v24 = v34;
              do
              {
                v25 = (unsigned int)(v25 - 1);
                *((_BYTE *)&v51[2] + v25) = v35 % 0xA + 48;
                v35 /= 0xAu;
                --v33;
              }
              while ( v33 );
            }
            while ( v34 >= 0x3B9ACA00 );
            v3 = v49;
          }
          do
          {
            v25 = (unsigned int)(v25 - 1);
            *((_BYTE *)&v51[2] + v25) = (unsigned int)v24 % 0xA + 48;
            LODWORD(v24) = (unsigned int)v24 / 0xA;
          }
          while ( (_DWORD)v24 );
          v26 = 0;
          v27 = 20 - v25;
          if ( (_DWORD)v25 != 20 )
          {
            Unchecked = (unsigned int)v25;
            do
            {
              v28 = *((_DWORD *)v3 + 3);
              if ( *((_DWORD *)v3 + 2) == v28 )
                JsonInternal::PodVector<char>::Grow((__int64)v3, v28 + 1);
              v29 = v26++;
              *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = *((_BYTE *)&v51[2] + Unchecked + v29);
            }
            while ( v26 != v27 );
          }
          goto LABEL_43;
        case 0xF9:
          Unchecked = JsonImplementType<__int64>::GetUnchecked(*v47 + 4LL * v48);
          JsonRenderer::RenderInt(v16, &Unchecked);
          goto LABEL_25;
        case 0xFA:
          Unchecked = JsonImplementType<double>::GetUnchecked(*v47 + 4LL * v48);
          JsonRenderer::RenderFloat(v16, (const double *)&Unchecked);
          goto LABEL_25;
        case 0xFB:
          if ( !(unsigned __int8)JsonImplementType<bool>::GetUnchecked(*v47 + 4LL * v48) )
          {
            Unchecked = 5LL;
            v36 = "false";
            v37 = 5LL;
            do
            {
              JsonInternal::PodVector<char>::push_back(v3, v36++);
              --v37;
            }
            while ( v37 );
            v16 = v46;
            v15 = v43;
            goto LABEL_25;
          }
          Unchecked = 4LL;
          v40 = "true";
          v41 = 4LL;
          do
          {
            JsonInternal::PodVector<char>::push_back(v3, v40++);
            --v41;
          }
          while ( v41 );
LABEL_43:
          v16 = v46;
          goto LABEL_44;
        case 0xFC:
          Unchecked = 4LL;
          v38 = "null";
          v39 = 4LL;
          do
          {
            JsonInternal::PodVector<char>::push_back(v3, v38++);
            --v39;
          }
          while ( v39 );
          goto LABEL_43;
        case 0xFE:
          JsonRenderer::RenderStructure(v16, (const struct JsonConstIterator *)&v47, 0);
          goto LABEL_25;
        case 0xFF:
          JsonRenderer::RenderStructure(v16, (const struct JsonConstIterator *)&v47, 1);
          goto LABEL_25;
        default:
          v32 = **(__int64 (__fastcall ***)(JsonRenderer *))v16;
          if ( v32 == JsonRendererEx::RenderCustom )
          {
            JsonRendererEx::RenderCustom(v16);
            v15 = v43;
          }
          else
          {
            ((void (__fastcall *)(JsonRenderer *, char *, __int64 **, IMAGE_DOS_HEADER *))v32)(
              v16,
              v3,
              &v47,
              &_ImageBase);
LABEL_44:
            v15 = v43;
          }
LABEL_25:
          a3 = *v47;
          v20 = (unsigned int *)(*v47 + 4LL * v48);
          do
          {
            v21 = *v20;
            v20 = (unsigned int *)(a3 + 4 * v21);
          }
          while ( *((_BYTE *)v20 + 7) == 0xFD );
          v48 = v21;
          if ( (_DWORD)v21 == v15 )
          {
            *((_DWORD *)v16 + 11) -= *((_DWORD *)v16 + 10);
            if ( *((_BYTE *)v16 + 48) )
              JsonRenderer::RenderNewline(v16);
            goto LABEL_47;
          }
          v22 = *((_DWORD *)v3 + 3);
          if ( *((_DWORD *)v3 + 2) == v22 )
            JsonInternal::PodVector<char>::Grow((__int64)v3, v22 + 1);
          *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = 44;
          break;
      }
    }
  }
LABEL_47:
  v30 = 93;
  v31 = *((_DWORD *)v3 + 3);
  if ( v42 )
    v30 = 125;
  if ( *((_DWORD *)v3 + 2) == v31 )
    JsonInternal::PodVector<char>::Grow((__int64)v3, v31 + 1);
  *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = v30;
}
