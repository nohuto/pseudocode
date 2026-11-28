/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1804EAE44
 * Callers:
 *     CCDllGetVersion @ 0x1804EB900 (CCDllGetVersion.c)
 * Callees:
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     sub_1804EB330 @ 0x1804EB330 (sub_1804EB330.c)
 *     sub_1804EB3E4 @ 0x1804EB3E4 (sub_1804EB3E4.c)
 *     sub_1804EB498 @ 0x1804EB498 (sub_1804EB498.c)
 *     sub_1804EB6F8 @ 0x1804EB6F8 (sub_1804EB6F8.c)
 *     sub_1804EB7A0 @ 0x1804EB7A0 (sub_1804EB7A0.c)
 *     sub_1804EB808 @ 0x1804EB808 (sub_1804EB808.c)
 *     sub_1804EB890 @ 0x1804EB890 (sub_1804EB890.c)
 */

void __fastcall RtlGetVersionResource(void *a1, __int64 a2, __int64 a3, struct _RTL_VERSION_RESOURCE *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbp
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbp
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int16 *v20; // rsi
  __int64 v21; // rcx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rdx
  __int16 v24; // cx
  unsigned __int64 v25; // rax
  __int16 *v26; // rcx
  __int16 v27; // ax
  unsigned __int64 v28; // rbp
  __int64 v29; // r8
  __int16 *v30; // rsi
  unsigned __int64 v31; // rbp
  __int16 v32; // ax
  __int64 v33; // r8
  __int16 *i; // rcx
  unsigned __int64 v35; // r8
  _WORD *v36; // rdx
  __int16 v37; // r9
  int v38; // ecx
  wchar_t *v39; // rcx
  __int64 v40; // rax

  if ( a4 )
  {
    memset_0(a4, 0, 0xE8uLL);
    if ( &_ImageBase != (IMAGE_DOS_HEADER *)-1LL )
    {
      v6 = sub_1804EB498(v5, -1LL - (_QWORD)&_ImageBase);
      v7 = (unsigned __int16 *)v6;
      if ( v6 )
      {
        if ( (unsigned int)sub_1804EB330(v6, 8LL, &_ImageBase, -1LL - (_QWORD)&_ImageBase) )
        {
          if ( (unsigned int)sub_1804EB330(v8, *v8, v9, v10) )
          {
            if ( v11 > 0x5C
              && *(_WORD *)(v12 + 2) < (unsigned __int16)v11
              && *(_WORD *)(v12 + 2) == 52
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
              v13 = sub_1804EB3E4(v7, v7, L"StringFileInfo", 14LL);
              v14 = v13;
              if ( v13 )
              {
                v15 = sub_1804EB6F8(v7, v13);
                if ( v15 )
                {
                  v16 = sub_1804EB7A0(v7, v14);
                  v17 = v16;
                  if ( v16 )
                  {
                    if ( v15 < v16 )
                    {
                      while ( 1 )
                      {
                        v18 = sub_1804EB3E4(v7, v15, L"FileVersion", 11LL);
                        if ( v18 )
                          break;
                        v19 = sub_1804EB7A0(v7, v15);
                        v15 = v19;
                        if ( !v19 || v19 >= v17 )
                          return;
                      }
                      v20 = (__int16 *)sub_1804EB808(v7, v18);
                      if ( sub_1804EB890(v20, v7, *v7) )
                      {
                        v22 = 61LL;
                        *((_QWORD *)a4 + 25) = v21;
                        v23 = 0LL;
                        while ( 1 )
                        {
                          do
                          {
                            v24 = v20[v23];
                            if ( (unsigned __int16)(v24 - 48) > 9u )
                              break;
                            v25 = v22 + v23++;
                            *((_WORD *)a4 + v25) = v24;
                          }
                          while ( v23 < 6 );
                          if ( v23 - 1 > 4 )
                            break;
                          v26 = &v20[v23];
                          v23 = 0LL;
                          v22 += 6LL;
                          v20 = &v26[*v26 == 46];
                          if ( v22 >= 0x55 )
                          {
                            while ( ((*v20 - 32) & 0xFFF7) == 0 )
                              ++v20;
                            v27 = *v20;
                            v28 = 0LL;
                            if ( *v20 )
                            {
                              do
                              {
                                if ( v27 == 40 )
                                  break;
                                if ( v27 == 46 )
                                  break;
                                v27 = v20[++v28];
                              }
                              while ( v27 );
                              if ( v28 )
                              {
                                v29 = v28;
                                if ( v28 >= 0x10 )
                                  v29 = 15LL;
                                memcpy_0((char *)a4 + 90, v20, 2 * v29);
                              }
                            }
                            v30 = &v20[v28];
                            v31 = 0LL;
                            if ( *v30 == 40 )
                            {
                              v32 = *++v30;
                              if ( *v30 )
                              {
                                do
                                {
                                  if ( v32 == 41 )
                                    break;
                                  if ( v32 == 46 )
                                    break;
                                  v32 = v30[++v31];
                                }
                                while ( v32 );
                                if ( v31 )
                                {
                                  v33 = v31;
                                  if ( v31 >= 0x10 )
                                    v33 = 15LL;
                                  memcpy_0((char *)a4 + 58, v30, 2 * v33);
                                }
                              }
                            }
                            for ( i = &v30[v31]; *i == 41 || *i == 46; ++i )
                              ;
                            v35 = 0LL;
                            v36 = (_WORD *)((char *)a4 + 172);
                            while ( (unsigned __int16)(*i - 48) <= 9u )
                            {
                              v37 = i[1];
                              if ( (unsigned __int16)(v37 - 48) > 9u )
                                break;
                              *(v36 - 1) = *i;
                              *v36 = v37;
                              ++v35;
                              v36 += 3;
                              i += (i[2] == 45) + 2;
                              if ( v35 >= 5 )
                              {
                                *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                                *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                                *((_WORD *)a4 + 10) = 58;
                                *((_WORD *)a4 + 11) = *((_WORD *)a4 + 97);
                                *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                                *((_WORD *)a4 + 13) = 58;
                                *((_WORD *)a4 + 14) = 48;
                                *((_WORD *)a4 + 15) = 48;
                                v38 = *((unsigned __int16 *)a4 + 89) + 2 * (5 * *((unsigned __int16 *)a4 + 88) - 264);
                                if ( (unsigned __int64)(v38 - 1LL) > 0xB )
                                {
                                  *(_DWORD *)((char *)a4 + 34) = 88;
                                }
                                else
                                {
                                  v39 = &aStringfileinfo_1[3 * v38 + 13];
                                  *((_WORD *)a4 + 17) = *v39;
                                  *((_WORD *)a4 + 18) = v39[1];
                                  *((_WORD *)a4 + 19) = v39[2];
                                  *((_WORD *)a4 + 20) = 32;
                                  *((_WORD *)a4 + 21) = *((_WORD *)a4 + 91);
                                  *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                                  *((_WORD *)a4 + 23) = 32;
                                  *((_WORD *)a4 + 24) = 50;
                                  *((_WORD *)a4 + 25) = 48;
                                  *((_WORD *)a4 + 26) = *((_WORD *)a4 + 85);
                                  *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                                  if ( *((_WORD *)a4 + 10) )
                                  {
                                    *((_QWORD *)a4 + 26) = v7;
                                    v40 = *v7;
                                    *((_DWORD *)a4 + 56) |= 1u;
                                    *((_QWORD *)a4 + 27) = v40;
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
