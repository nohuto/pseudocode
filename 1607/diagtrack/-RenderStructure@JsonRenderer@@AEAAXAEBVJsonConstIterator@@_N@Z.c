/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1800414A0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18002AEB0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1800414A0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18007DDF4 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 * Callees:
 *     JsonRenderUuidImpl_char_ @ 0x18001A3A0 (JsonRenderUuidImpl_char_.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180041380 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1800414A0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180041E04 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 *     ?U64toA@JsonInternal@@YAI_KPEADI@Z @ 0x180041E48 (-U64toA@JsonInternal@@YAI_KPEADI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x18004EC18 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18007CE40 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18010BC7C (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x18010BE78 (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x18010BECC (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, __int64 **a2, char a3)
{
  char *v3; // rbx
  char v5; // di
  int v6; // edx
  __int64 v7; // r9
  __int64 *v8; // rdx
  __int64 v9; // r10
  __int64 v10; // r8
  unsigned int *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int *v14; // rcx
  __int64 v15; // rbx
  int v16; // esi
  JsonRenderer *v17; // rdi
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // r8
  unsigned int *v21; // rcx
  __int64 v22; // rdx
  int v23; // edx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r8
  __int64 v26; // r9
  unsigned int v27; // edi
  int v28; // esi
  int v29; // edx
  __int64 v30; // rax
  char v31; // di
  int v32; // edx
  __int64 v33; // r11
  unsigned __int64 v34; // rdi
  unsigned int v35; // r10d
  FILETIME v36; // rcx
  WORD wHour; // r10
  unsigned int v38; // ecx
  WORD wYear; // ax
  int v40; // r11d
  unsigned int v41; // r9d
  char *v42; // rdi
  unsigned int wMonth; // r9d
  char *v44; // rdi
  int v45; // r11d
  unsigned int wDay; // r9d
  char *v47; // rdi
  int v48; // r11d
  unsigned int v49; // r9d
  int v50; // r11d
  char *v51; // r10
  unsigned int wMinute; // r9d
  int v53; // r10d
  char *v54; // r11
  unsigned int wSecond; // r9d
  char *v56; // r11
  int v57; // r10d
  int v58; // r9d
  __int16 *v59; // r10
  int v60; // edx
  char *v61; // rdi
  __int64 v62; // rsi
  int v63; // edx
  char v64; // al
  int v65; // edx
  int v66; // ecx
  unsigned __int64 v67; // rax
  __int64 v68; // r9
  __int64 v69; // r8
  unsigned int v70; // edi
  int v71; // esi
  int v72; // edx
  __int64 v73; // rax
  __int128 *v74; // rax
  int v75; // edx
  char *v76; // rdi
  __int64 v77; // rsi
  int v78; // edx
  char v79; // al
  int v80; // ecx
  int v81; // ecx
  const char *v82; // rdi
  __int64 v83; // rsi
  __int64 v84; // r11
  unsigned __int64 v85; // rdi
  unsigned int v86; // r10d
  const char *v87; // rdi
  __int64 v88; // rsi
  const char *v89; // rdi
  __int64 v90; // rsi
  int v92; // [rsp+24h] [rbp-85h]
  char v93[8]; // [rsp+28h] [rbp-81h] BYREF
  JsonRenderer *v94; // [rsp+30h] [rbp-79h]
  __int64 *v95; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v96; // [rsp+40h] [rbp-69h]
  char *v97; // [rsp+48h] [rbp-61h]
  FILETIME FileTime; // [rsp+50h] [rbp-59h] BYREF
  __int64 v99[2]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v100[3]; // [rsp+68h] [rbp-41h] BYREF
  __int128 v101; // [rsp+80h] [rbp-29h]
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-19h] BYREF
  __int128 v103; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v104; // [rsp+B0h] [rbp+7h] BYREF
  __int128 v105; // [rsp+C0h] [rbp+17h] BYREF
  _BYTE v106[4]; // [rsp+D0h] [rbp+27h] BYREF
  char v107; // [rsp+D4h] [rbp+2Bh] BYREF
  char v108; // [rsp+D7h] [rbp+2Eh] BYREF
  char v109; // [rsp+DAh] [rbp+31h] BYREF
  char v110; // [rsp+DDh] [rbp+34h] BYREF
  char v111; // [rsp+E0h] [rbp+37h] BYREF
  char v112; // [rsp+E3h] [rbp+3Ah] BYREF
  char v113; // [rsp+E4h] [rbp+3Bh]
  __int16 v114; // [rsp+EBh] [rbp+42h] BYREF
  char v115; // [rsp+F4h] [rbp+4Bh]

  v3 = (char *)this + 8;
  v94 = this;
  v97 = (char *)this + 8;
  v5 = 91;
  if ( a3 )
    v5 = 123;
  v6 = *((_DWORD *)this + 5);
  if ( *((_DWORD *)this + 4) == v6 )
    JsonInternal::PodVector<char>::Grow((char *)this + 8, (unsigned int)(v6 + 1));
  LODWORD(v7) = 0;
  *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = v5;
  v8 = *a2;
  if ( *((_DWORD *)*a2 + 2) )
  {
    v9 = *((unsigned int *)a2 + 2);
    v10 = *v8;
    if ( *(_BYTE *)(*v8 + 4 * v9 + 7) >= 0xFEu )
    {
      v11 = (unsigned int *)(v10
                           + 4LL
                           * ((unsigned int)v9
                            + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v10 + 4 * v9 + 4) & 0xFFFFFF) + 15) >> 2)));
      do
      {
        v7 = *v11;
        v11 = (unsigned int *)(v10 + 4 * v7);
      }
      while ( *((_BYTE *)v11 + 7) == 0xFD );
    }
  }
  v95 = *a2;
  v96 = v7;
  v92 = 0;
  if ( *((_DWORD *)v8 + 2) )
  {
    v12 = *((unsigned int *)a2 + 2);
    v13 = *v8;
    if ( *(_BYTE *)(v13 + 4 * v12 + 7) >= 0xFEu )
    {
      v14 = (unsigned int *)(v13 + 4LL * *(unsigned int *)(v13 + 4 * v12 + 8));
      do
      {
        v15 = *v14;
        v14 = (unsigned int *)(v13 + 4 * v15);
        v92 = v15;
      }
      while ( *((_BYTE *)v14 + 7) == 0xFD );
      v3 = v97;
    }
  }
  v16 = v92;
  if ( (_DWORD)v7 != v92 )
  {
    v17 = v94;
    *((_DWORD *)v94 + 11) += *((_DWORD *)v94 + 10);
    while ( 1 )
    {
      if ( *((_BYTE *)v17 + 48) )
        JsonRenderer::RenderNewline(v17);
      if ( a3 )
      {
        v18 = *v95;
        v99[0] = *v95 + 4 * (v96 + 3LL);
        v99[1] = *(_DWORD *)(v18 + 4LL * v96 + 4) & 0xFFFFFF;
        JsonRenderer::RenderString((__int64)v17, v99);
        v19 = *((_DWORD *)v3 + 3);
        if ( *((_DWORD *)v3 + 2) == v19 )
          JsonInternal::PodVector<char>::Grow(v3, (unsigned int)(v19 + 1));
        *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = 58;
        if ( *((_BYTE *)v17 + 48) )
        {
          v93[0] = 32;
          JsonInternal::PodVector<char>::push_back(v3, v93);
        }
      }
      v20 = *v95 + 4LL * v96;
      switch ( *(_BYTE *)(v20 + 7) )
      {
        case 0xF5:
          v100[0] = v20 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2);
          v100[1] = (unsigned __int64)*(unsigned int *)(v20 + 8) >> 1;
          JsonRenderer::RenderString((__int64)v17, v100);
          break;
        case 0xF6:
          v24 = (2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2;
          switch ( *(_DWORD *)(v20 + 8) )
          {
            case 1:
              v25 = *(unsigned __int8 *)(v20 + 4 * v24);
              break;
            case 2:
              v25 = *(unsigned __int16 *)(v20 + 4 * v24);
              break;
            case 4:
              v25 = *(unsigned int *)(v20 + 4 * v24);
              break;
            case 8:
              v25 = *(_QWORD *)(v20 + 4 * v24);
              break;
            default:
              v25 = 0LL;
              break;
          }
          v113 = 0;
          LODWORD(v26) = 20;
          if ( v25 >= 0x3B9ACA00 )
          {
            do
            {
              v33 = 9LL;
              v34 = (unsigned __int64)((v25 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
              v35 = v25 - 1000000000 * v34;
              v25 = v34;
              do
              {
                v26 = (unsigned int)(v26 - 1);
                v106[v26] = v35 % 0xA + 48;
                v35 /= 0xAu;
                --v33;
              }
              while ( v33 );
            }
            while ( v34 >= 0x3B9ACA00 );
            v3 = v97;
          }
          do
          {
            v26 = (unsigned int)(v26 - 1);
            v106[v26] = (unsigned int)v25 % 0xA + 48;
            LODWORD(v25) = (unsigned int)v25 / 0xA;
          }
          while ( (_DWORD)v25 );
          v27 = 0;
          v28 = 20 - v26;
          if ( (_DWORD)v26 != 20 )
          {
            *(_QWORD *)&v103 = (unsigned int)v26;
            do
            {
              v29 = *((_DWORD *)v3 + 3);
              if ( *((_DWORD *)v3 + 2) == v29 )
                JsonInternal::PodVector<char>::Grow(v3, (unsigned int)(v29 + 1));
              v30 = v27++;
              *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = v106[(_QWORD)v103 + v30];
            }
            while ( v27 != v28 );
          }
          goto LABEL_43;
        case 0xF7:
          v66 = *(_DWORD *)(v20 + 8);
          v67 = (2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v66 == 4 )
          {
            v68 = *(int *)(v20 + 4 * v67);
          }
          else
          {
            v80 = v66 - 1;
            if ( v80 )
            {
              v81 = v80 - 1;
              if ( v81 )
              {
                if ( v81 == 6 )
                  v68 = *(_QWORD *)(v20 + 4 * v67);
                else
                  v68 = 0LL;
              }
              else
              {
                v68 = *(__int16 *)(v20 + 4 * v67);
              }
            }
            else
            {
              v68 = *(char *)(v20 + 4 * v67);
            }
          }
          if ( v68 < 0 )
          {
            LODWORD(v69) = JsonInternal::U64toA((JsonInternal *)-v68, (unsigned __int64)v106, (char *)0x15, -(int)v68)
                         - 1;
            v106[(unsigned int)v69] = 45;
          }
          else
          {
            v113 = 0;
            LODWORD(v69) = 20;
            if ( (unsigned __int64)v68 >= 0x3B9ACA00 )
            {
              do
              {
                v84 = 9LL;
                v85 = (unsigned __int64)(((unsigned __int64)v68 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
                v86 = v68 - 1000000000 * v85;
                v68 = v85;
                do
                {
                  v69 = (unsigned int)(v69 - 1);
                  v106[v69] = v86 % 0xA + 48;
                  v86 /= 0xAu;
                  --v84;
                }
                while ( v84 );
              }
              while ( v85 >= 0x3B9ACA00 );
              v3 = v97;
            }
            do
            {
              v69 = (unsigned int)(v69 - 1);
              v106[v69] = (unsigned int)v68 % 0xA + 48;
              LODWORD(v68) = (unsigned int)v68 / 0xA;
            }
            while ( (_DWORD)v68 );
          }
          v70 = 0;
          v71 = 20 - v69;
          if ( (_DWORD)v69 != 20 )
          {
            *(_QWORD *)&v103 = (unsigned int)v69;
            do
            {
              v72 = *((_DWORD *)v3 + 3);
              if ( *((_DWORD *)v3 + 2) == v72 )
                JsonInternal::PodVector<char>::Grow(v3, (unsigned int)(v72 + 1));
              v73 = v70++;
              *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = v106[(_QWORD)v103 + v73];
            }
            while ( v70 != v71 );
          }
          goto LABEL_43;
        case 0xF8:
          *(_QWORD *)&v103 = JsonImplementType<double>::GetUnchecked(*v95 + 4LL * v96);
          JsonRenderer::RenderFloat(v17, (const double *)&v103);
          break;
        case 0xF9:
          if ( (unsigned __int8)JsonImplementType<bool>::GetUnchecked(*v95 + 4LL * v96) )
          {
            v87 = "true";
            v88 = 4LL;
            do
            {
              JsonInternal::PodVector<char>::push_back(v3, v87++);
              --v88;
            }
            while ( v88 );
            v17 = v94;
            v16 = v92;
          }
          else
          {
            v82 = "false";
            v83 = 5LL;
            do
            {
              JsonInternal::PodVector<char>::push_back(v3, v82++);
              --v83;
            }
            while ( v83 );
            v17 = v94;
            v16 = v92;
          }
          break;
        case 0xFA:
          if ( *(_DWORD *)(v20 + 8) == 8 )
            v36 = *(FILETIME *)(v20 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2));
          else
            v36 = 0LL;
          FileTime = v36;
          if ( FileTimeToSystemTime(&FileTime, &SystemTime) )
          {
            wHour = SystemTime.wHour;
            v38 = *(unsigned __int64 *)&FileTime % 0x989680;
            wYear = SystemTime.wYear;
          }
          else
          {
            wHour = 0;
            wYear = 0;
            *(_QWORD *)&SystemTime.wHour = 0LL;
            *(_QWORD *)&SystemTime.wYear = 0LL;
            v38 = 0;
          }
          v40 = 4;
          v41 = wYear;
          v42 = &v107;
          do
          {
            *--v42 = v41 % 0xA + 48;
            v41 /= 0xAu;
            --v40;
          }
          while ( v40 );
          wMonth = SystemTime.wMonth;
          v44 = &v108;
          v107 = 45;
          v45 = 2;
          do
          {
            *--v44 = wMonth % 0xA + 48;
            wMonth /= 0xAu;
            --v45;
          }
          while ( v45 );
          wDay = SystemTime.wDay;
          v47 = &v109;
          v108 = 45;
          v48 = 2;
          do
          {
            *--v47 = wDay % 0xA + 48;
            wDay /= 0xAu;
            --v48;
          }
          while ( v48 );
          v49 = wHour;
          v50 = 2;
          v51 = &v110;
          v109 = 84;
          do
          {
            *--v51 = v49 % 0xA + 48;
            v49 /= 0xAu;
            --v50;
          }
          while ( v50 );
          wMinute = SystemTime.wMinute;
          v53 = 2;
          v54 = &v111;
          v110 = 58;
          do
          {
            *--v54 = wMinute % 0xA + 48;
            wMinute /= 0xAu;
            --v53;
          }
          while ( v53 );
          wSecond = SystemTime.wSecond;
          v56 = &v112;
          v111 = 58;
          v57 = 2;
          do
          {
            *--v56 = wSecond % 0xA + 48;
            wSecond /= 0xAu;
            --v57;
          }
          while ( v57 );
          v58 = 7;
          v112 = 46;
          v59 = &v114;
          do
          {
            v59 = (__int16 *)((char *)v59 - 1);
            *(_BYTE *)v59 = v38 % 0xA + 48;
            v38 /= 0xAu;
            --v58;
          }
          while ( v58 );
          v60 = *((_DWORD *)v3 + 3);
          v114 = 90;
          if ( *((_DWORD *)v3 + 2) == v60 )
            JsonInternal::PodVector<char>::Grow(v3, (unsigned int)(v60 + 1));
          v61 = v106;
          v62 = 28LL;
          *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = 34;
          do
          {
            v63 = *((_DWORD *)v3 + 3);
            if ( *((_DWORD *)v3 + 2) == v63 )
              JsonInternal::PodVector<char>::Grow(v3, (unsigned int)(v63 + 1));
            v64 = *v61++;
            *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = v64;
            --v62;
          }
          while ( v62 );
          goto LABEL_82;
        case 0xFB:
          if ( *(_DWORD *)(v20 + 8) == 16 )
          {
            v74 = &v104;
            v104 = *(_OWORD *)(v20 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2));
          }
          else
          {
            v101 = 0uLL;
            v74 = &v105;
            v105 = 0uLL;
          }
          v103 = *v74;
          JsonRenderUuidImpl_char_((char *)&v103, v106);
          v75 = *((_DWORD *)v3 + 3);
          v115 = 0;
          if ( *((_DWORD *)v3 + 2) == v75 )
            JsonInternal::PodVector<char>::Grow(v3, (unsigned int)(v75 + 1));
          v76 = v106;
          v77 = 36LL;
          *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = 34;
          do
          {
            v78 = *((_DWORD *)v3 + 3);
            if ( *((_DWORD *)v3 + 2) == v78 )
              JsonInternal::PodVector<char>::Grow(v3, (unsigned int)(v78 + 1));
            v79 = *v76++;
            *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = v79;
            --v77;
          }
          while ( v77 );
LABEL_82:
          v65 = *((_DWORD *)v3 + 3);
          if ( *((_DWORD *)v3 + 2) == v65 )
            JsonInternal::PodVector<char>::Grow(v3, (unsigned int)(v65 + 1));
          v17 = v94;
          v16 = v92;
          *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = 34;
          break;
        case 0xFC:
          v89 = "null";
          v90 = 4LL;
          do
          {
            JsonInternal::PodVector<char>::push_back(v3, v89++);
            --v90;
          }
          while ( v90 );
LABEL_43:
          v17 = v94;
          v16 = v92;
          break;
        case 0xFE:
          JsonRenderer::RenderStructure(v17, (const struct JsonConstIterator *)&v95, 0);
          break;
        case 0xFF:
          JsonRenderer::RenderStructure(v17, (const struct JsonConstIterator *)&v95, 1);
          break;
        default:
          (**(void (__fastcall ***)(JsonRenderer *, char *, __int64 **, IMAGE_DOS_HEADER *))v17)(
            v17,
            v3,
            &v95,
            &_ImageBase);
          break;
      }
      v21 = (unsigned int *)(*v95 + 4LL * v96);
      do
      {
        v22 = *v21;
        v21 = (unsigned int *)(*v95 + 4 * v22);
      }
      while ( *((_BYTE *)v21 + 7) == 0xFD );
      v96 = v22;
      if ( (_DWORD)v22 == v16 )
        break;
      v23 = *((_DWORD *)v3 + 3);
      if ( *((_DWORD *)v3 + 2) == v23 )
        JsonInternal::PodVector<char>::Grow(v3, (unsigned int)(v23 + 1));
      *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = 44;
    }
    *((_DWORD *)v17 + 11) -= *((_DWORD *)v17 + 10);
    if ( *((_BYTE *)v17 + 48) )
      JsonRenderer::RenderNewline(v17);
  }
  v31 = 93;
  v32 = *((_DWORD *)v3 + 3);
  if ( a3 )
    v31 = 125;
  if ( *((_DWORD *)v3 + 2) == v32 )
    JsonInternal::PodVector<char>::Grow(v3, (unsigned int)(v32 + 1));
  *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = v31;
}
