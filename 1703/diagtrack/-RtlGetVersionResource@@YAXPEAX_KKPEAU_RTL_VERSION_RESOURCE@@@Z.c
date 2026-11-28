/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18006FC70
 * Callers:
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800765C8 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     RtlpGetVerValue @ 0x180070074 (RtlpGetVerValue.c)
 *     RtlpUntrustedStringLengthW @ 0x1800700F4 (RtlpUntrustedStringLengthW.c)
 *     RtlpGetFirstVerChild @ 0x180070150 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x1800701F0 (RtlpGetNextVerSibling.c)
 *     RtlpFindVersionResource @ 0x180070254 (RtlpFindVersionResource.c)
 *     RtlpCheckBounds @ 0x180070480 (RtlpCheckBounds.c)
 *     memset @ 0x180079ADE (memset.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

void __fastcall RtlGetVersionResource(void *a1, __int64 a2, __int64 a3, struct _RTL_VERSION_RESOURCE *a4)
{
  __int64 v5; // rcx
  __int64 VersionResource; // rax
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  __int64 v14; // rbp
  unsigned __int64 NextVerSibling; // rsi
  unsigned __int64 FirstVerChild; // rax
  unsigned __int64 v17; // rbx
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r15
  __int64 v23; // r12
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rbx
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int16 *VerValue; // rbx
  __int64 v30; // rcx
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rcx
  __int16 v33; // dx
  unsigned __int64 v34; // rax
  bool v35; // zf
  __int16 *v36; // rbx
  __int64 v37; // rax
  __int16 v38; // ax
  unsigned __int64 v39; // rsi
  __int64 v40; // r8
  __int16 *v41; // rbx
  unsigned __int64 v42; // rsi
  __int16 *i; // rcx
  __int64 v44; // r9
  _WORD *j; // r8
  __int16 v46; // dx
  __int16 v47; // r10
  _WORD *v48; // rcx
  __int64 v49; // rax
  unsigned __int64 v50; // rax
  __int16 v51; // ax
  __int64 v52; // r8
  int v53; // ecx
  __int64 v54; // rcx
  __int64 v55; // rax

  if ( a4 )
  {
    memset(a4, 0, 0xE8uLL);
    if ( &_ImageBase != (IMAGE_DOS_HEADER *)-1LL )
    {
      VersionResource = RtlpFindVersionResource(v5, -1LL - (_QWORD)&_ImageBase);
      v7 = (unsigned __int16 *)VersionResource;
      if ( VersionResource )
      {
        if ( (unsigned int)RtlpCheckBounds(VersionResource, 8LL, &_ImageBase, -1LL - (_QWORD)&_ImageBase) )
        {
          if ( (unsigned int)RtlpCheckBounds(v8, *v8, v9, v10) )
          {
            if ( v11 > 0x5C )
            {
              v13 = *(_WORD *)(v12 + 2);
              if ( v13 < (unsigned __int16)v11
                && v13 == 52
                && !memcmp_0((const void *)(v12 + 6), L"VS_VERSION_INFO", 0x20uLL) )
              {
                *(_WORD *)a4 = v7[25];
                *((_WORD *)a4 + 1) = v7[24];
                *((_WORD *)a4 + 2) = v7[27];
                *((_WORD *)a4 + 3) = v7[26];
                *((_WORD *)a4 + 4) = v7[29];
                *((_WORD *)a4 + 5) = v7[28];
                *((_WORD *)a4 + 6) = v7[31];
                *((_WORD *)a4 + 7) = v7[30];
                v14 = *v7;
                NextVerSibling = RtlpGetNextVerSibling(v7, v7);
                if ( NextVerSibling )
                {
                  FirstVerChild = RtlpGetFirstVerChild(v7, v7);
                  v17 = FirstVerChild;
                  if ( FirstVerChild )
                  {
                    if ( FirstVerChild < NextVerSibling )
                    {
                      while ( RtlpUntrustedStringLengthW(v17 + 6, v7, v14) != 14
                           || (unsigned int)_o__wcsicmp(L"StringFileInfo", v18) )
                      {
                        v19 = RtlpGetNextVerSibling(v7, v17);
                        v17 = v19;
                        if ( !v19 || v19 >= NextVerSibling )
                          return;
                      }
                      if ( v17 )
                      {
                        v20 = RtlpGetFirstVerChild(v7, v17);
                        if ( v20 )
                        {
                          v21 = RtlpGetNextVerSibling(v7, v17);
                          v22 = v21;
                          if ( v21 )
                          {
                            if ( v20 < v21 )
                            {
                              while ( 1 )
                              {
                                v23 = *v7;
                                v24 = RtlpGetNextVerSibling(v7, v20);
                                if ( v24 )
                                {
                                  v25 = RtlpGetFirstVerChild(v7, v20);
                                  v26 = v25;
                                  if ( v25 )
                                  {
                                    if ( v25 < v24 )
                                    {
                                      while ( RtlpUntrustedStringLengthW(v26 + 6, v7, v23) != 11
                                           || (unsigned int)_o__wcsicmp(L"FileVersion", v27) )
                                      {
                                        v28 = RtlpGetNextVerSibling(v7, v26);
                                        v26 = v28;
                                        if ( !v28 || v28 >= v24 )
                                          goto LABEL_64;
                                      }
                                      if ( v26 )
                                        break;
                                    }
                                  }
                                }
LABEL_64:
                                v50 = RtlpGetNextVerSibling(v7, v20);
                                v20 = v50;
                                if ( !v50 || v50 >= v22 )
                                  return;
                              }
                              VerValue = (__int16 *)RtlpGetVerValue(v7, v26);
                              if ( RtlpUntrustedStringLengthW(VerValue, v7, *v7) )
                              {
                                *((_QWORD *)a4 + 25) = v30;
                                v31 = 61LL;
                                while ( 1 )
                                {
                                  v32 = 0LL;
                                  do
                                  {
                                    v33 = VerValue[v32];
                                    if ( (unsigned __int16)(v33 - 48) > 9u )
                                      break;
                                    v34 = v31 + v32++;
                                    *((_WORD *)a4 + v34) = v33;
                                  }
                                  while ( v32 < 6 );
                                  if ( v32 - 1 > 4 )
                                    break;
                                  v35 = VerValue[v32] == 46;
                                  v36 = &VerValue[v32];
                                  v37 = 0LL;
                                  if ( v35 )
                                    v37 = 1LL;
                                  v31 += 6LL;
                                  VerValue = &v36[v37];
                                  if ( v31 >= 0x55 )
                                  {
                                    while ( ((*VerValue - 32) & 0xFFF7) == 0 )
                                      ++VerValue;
                                    v38 = *VerValue;
                                    v39 = 0LL;
                                    if ( *VerValue )
                                    {
                                      do
                                      {
                                        if ( v38 == 46 )
                                          break;
                                        if ( v38 == 40 )
                                          break;
                                        v38 = VerValue[++v39];
                                      }
                                      while ( v38 );
                                      if ( v39 )
                                      {
                                        v40 = v39;
                                        if ( v39 >= 0x10 )
                                          v40 = 15LL;
                                        memcpy_0((char *)a4 + 90, VerValue, 2 * v40);
                                      }
                                    }
                                    v35 = VerValue[v39] == 40;
                                    v41 = &VerValue[v39];
                                    v42 = 0LL;
                                    if ( v35 )
                                    {
                                      v51 = *++v41;
                                      if ( *v41 )
                                      {
                                        do
                                        {
                                          if ( v51 == 41 )
                                            break;
                                          if ( v51 == 46 )
                                            break;
                                          v51 = v41[++v42];
                                        }
                                        while ( v51 );
                                        if ( v42 )
                                        {
                                          v52 = v42;
                                          if ( v42 >= 0x10 )
                                            v52 = 15LL;
                                          memcpy_0((char *)a4 + 58, v41, 2 * v52);
                                        }
                                      }
                                    }
                                    for ( i = &v41[v42]; *i == 46 || *i == 41; ++i )
                                      ;
                                    v44 = 0LL;
                                    for ( j = (_WORD *)((char *)a4 + 172); ; j += 3 )
                                    {
                                      v46 = *i;
                                      if ( (unsigned __int16)(*i - 48) > 9u )
                                        break;
                                      v47 = i[1];
                                      if ( (unsigned __int16)(v47 - 48) > 9u )
                                        break;
                                      v48 = i + 2;
                                      *(j - 1) = v46;
                                      *j = v47;
                                      v49 = *v48 == 45;
                                      i = &v48[v49];
                                      if ( (unsigned __int64)++v44 >= 5 )
                                      {
                                        *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                                        *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                                        *((_WORD *)a4 + 10) = 58;
                                        *((_WORD *)a4 + 11) = *((_WORD *)a4 + 97);
                                        *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                                        *(_DWORD *)((char *)a4 + 26) = 3145786;
                                        *((_WORD *)a4 + 15) = 48;
                                        v53 = *((unsigned __int16 *)a4 + 89)
                                            + 2 * (5 * *((unsigned __int16 *)a4 + 88) - 264);
                                        if ( (unsigned __int64)(v53 - 1LL) > 0xB )
                                        {
                                          *(_DWORD *)((char *)a4 + 34) = 88;
                                        }
                                        else
                                        {
                                          v54 = 6LL * v53 + 1961274;
                                          *((_WORD *)a4 + 17) = *(WORD *)((char *)&_ImageBase.e_magic + v54);
                                          *((_WORD *)a4 + 18) = *(WORD *)((char *)&_ImageBase.e_cblp + v54);
                                          *((_WORD *)a4 + 19) = *(WORD *)((char *)&_ImageBase.e_cp + v54);
                                          *((_WORD *)a4 + 20) = 32;
                                          *((_WORD *)a4 + 21) = *((_WORD *)a4 + 91);
                                          *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                                          *(_DWORD *)((char *)a4 + 46) = 3276832;
                                          *((_WORD *)a4 + 25) = 48;
                                          *((_WORD *)a4 + 26) = *((_WORD *)a4 + 85);
                                          *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                                          if ( *((_WORD *)a4 + 10) )
                                          {
                                            *((_QWORD *)a4 + 26) = v7;
                                            v55 = *v7;
                                            *((_DWORD *)a4 + 56) |= 1u;
                                            *((_QWORD *)a4 + 27) = v55;
                                          }
                                        }
                                        return;
                                      }
                                    }
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
