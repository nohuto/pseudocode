/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x1800AC408
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x1800ACA64 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int ThemeAnimationProperty; // esi
  HTHEME v7; // r13
  void *v8; // r14
  unsigned int i; // r12d
  unsigned int *v10; // r15
  void *v11; // rdi
  __int64 v12; // rdx
  void *v13; // rsi
  void *v14; // rbx
  _QWORD *v15; // r14
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rdx
  float v23; // xmm1_4
  float v24; // xmm0_4
  unsigned int cb; // [rsp+40h] [rbp-28h] BYREF
  unsigned int cb_4; // [rsp+44h] [rbp-24h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v28[4]; // [rsp+4Ch] [rbp-1Ch] BYREF
  HTHEME v29; // [rsp+50h] [rbp-18h]
  LPVOID v30; // [rsp+58h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  ThemeAnimationProperty = -2147467259;
  v7 = OpenThemeData(0LL, L"ANIMATIONS");
  if ( v7 )
  {
    v29 = OpenThemeData(0LL, L"TIMINGFUNCTION");
    v8 = v29;
    if ( v29 )
    {
      ThemeAnimationProperty = GetThemeAnimationProperty(v7, v5, v4, 1LL, &v27, 4, v28);
      if ( ThemeAnimationProperty >= 0 )
      {
        for ( i = 0; i < v27; ++i )
        {
          if ( ThemeAnimationProperty < 0 )
            break;
          cb = 0;
          ThemeAnimationProperty = GetThemeAnimationTransform(v7, v5, v4, i, 0LL, 0, &cb);
          if ( ThemeAnimationProperty == -2147024662 )
          {
            v10 = (unsigned int *)CoTaskMemAlloc(cb);
            CoTaskMemFree(0LL);
            v11 = v10;
            if ( v10 )
            {
              ThemeAnimationProperty = GetThemeAnimationTransform(v7, a3, v4, i, v10, cb, &cb);
              if ( ThemeAnimationProperty >= 0 )
              {
                v12 = v10[1];
                cb_4 = 0;
                ThemeAnimationProperty = GetThemeTimingFunction(v8, v12, 0LL, 0LL, &cb_4);
                if ( ThemeAnimationProperty == -2147024662 )
                {
                  v30 = CoTaskMemAlloc(cb_4);
                  v13 = v30;
                  CoTaskMemFree(0LL);
                  v14 = v13;
                  if ( v13 )
                  {
                    ThemeAnimationProperty = GetThemeTimingFunction(v8, v10[1], v13, cb_4, &cb_4);
                    if ( ThemeAnimationProperty >= 0 )
                    {
                      ThemeAnimationProperty = 0;
                      v15 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
                      if ( v15 )
                      {
                        *v15 = 0LL;
                        v15[1] = 0LL;
                        v15[2] = 0LL;
                      }
                      else
                      {
                        v15 = 0LL;
                      }
                      if ( v15 )
                      {
                        v11 = 0LL;
                        *(_DWORD *)v15 = a2;
                        v16 = (void *)v15[1];
                        v15[1] = 0LL;
                        CoTaskMemFree(v16);
                        v15[1] = v10;
                        v14 = 0LL;
                        v17 = (void *)v15[2];
                        v15[2] = 0LL;
                        CoTaskMemFree(v17);
                        v15[2] = v30;
                        v19 = v15[1];
                        if ( *(_BYTE *)(a1 + 210) && *(_DWORD *)v19 == 260 )
                        {
                          v23 = 1.0 - *(float *)(v19 + 44);
                          *(float *)(v19 + 36) = *(float *)(v19 + 36) * -1.0;
                          v24 = *(float *)(v19 + 24) * -1.0;
                          *(float *)(v19 + 44) = v23;
                          *(float *)(v19 + 24) = v24;
                        }
                        v20 = *(_QWORD *)(a1 + 120);
                        if ( v20 != *(_QWORD *)(a1 + 136)
                          || (ThemeAnimationProperty = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                                         a1 + 112,
                                                         v20 + 1,
                                                         v18),
                              ThemeAnimationProperty >= 0) )
                        {
                          v21 = (_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * (*(_QWORD *)(a1 + 120))++);
                          if ( v21 )
                            *v21 = v15;
                        }
                      }
                      else
                      {
                        ThemeAnimationProperty = -2147024882;
                      }
                      v8 = v29;
                    }
                  }
                  else
                  {
                    ThemeAnimationProperty = -2147024882;
                  }
                  CoTaskMemFree(v14);
                  v4 = a4;
                }
              }
            }
            else
            {
              ThemeAnimationProperty = -2147024882;
            }
            CoTaskMemFree(v11);
            v5 = a3;
          }
        }
      }
      CloseThemeData(v8);
    }
    CloseThemeData(v7);
  }
  return (unsigned int)ThemeAnimationProperty;
}
