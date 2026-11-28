/*
 * XREFs of ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAGI@Z @ 0x180016360
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800160E0 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180088ED0 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

int __fastcall StateSpace::AddRestrictedAppContainerPathIfNeccessary(
        const unsigned __int16 **this,
        unsigned __int16 *a2,
        int a3)
{
  int result; // eax
  unsigned __int16 *v4; // rdi
  __int64 v6; // r8
  NTSTATUS v7; // r9d
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  char *v11; // rdx
  __int64 v12; // r10
  __int64 v13; // r11
  signed __int64 v14; // r8
  __int16 v15; // cx
  NTSTATUS v16; // eax

  result = 0;
  v4 = a2;
  if ( *(_DWORD *)this )
  {
    v6 = (unsigned int)(a3 + 1);
    v7 = 0;
    v8 = (unsigned int)v6;
    if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
      v7 = -1073741811;
    if ( v7 < 0 )
      goto LABEL_11;
    v9 = (unsigned int)v6;
    if ( (_DWORD)v6 )
    {
      do
      {
        if ( !*a2 )
          break;
        ++a2;
        --v9;
      }
      while ( v9 );
    }
    v7 = -1073741811;
    if ( v9 )
    {
      v7 = 0;
      v10 = (unsigned int)v6 - v9;
    }
    else
    {
LABEL_11:
      v10 = 0LL;
    }
    if ( v7 >= 0 )
    {
      v11 = (char *)&v4[v10];
      v7 = 0;
      v12 = v8 - v10;
      if ( v8 == v10 )
        goto LABEL_20;
      v13 = 2147483646LL;
      v14 = (char *)L"\\AC\\#!" - v11;
      while ( v13 )
      {
        v15 = *(_WORD *)&v11[v14];
        if ( !v15 )
          break;
        *(_WORD *)v11 = v15;
        --v13;
        v11 += 2;
        if ( !--v12 )
          goto LABEL_20;
      }
      if ( !v12 )
      {
LABEL_20:
        v11 -= 2;
        v7 = -2147483643;
      }
      *(_WORD *)v11 = 0;
    }
    result = RtlNtStatusToDosErrorNoTeb(v7);
    if ( !result )
    {
      v16 = RtlStringCchCatW(v4, v8, this[1]);
      return RtlNtStatusToDosErrorNoTeb(v16);
    }
  }
  return result;
}
