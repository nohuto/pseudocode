/*
 * XREFs of ?IsProvidersChanged@CETWListener@@QEAA_NAEBV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@@Z @ 0x1805B00E0
 * Callers:
 *     ?OnHandleSignaled@CETWListenerSSO@@UEAAJPEAXIIPEAPEAXPEAI@Z @ 0x1803EBA50 (-OnHandleSignaled@CETWListenerSSO@@UEAAJPEAXIIPEAPEAXPEAI@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CETWListener::IsProvidersChanged(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r10
  unsigned __int64 v4; // r11
  bool v6; // r8
  unsigned int i; // r9d
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int128 v12; // [rsp+0h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 448);
  v4 = *(_QWORD *)(a2 + 8);
  v6 = v2 != v4;
  for ( i = 0; i < v2; ++i )
  {
    if ( v6 )
      break;
    v8 = 0LL;
    if ( v4 )
    {
      v9 = *(_QWORD **)a2;
      v12 = *(_OWORD *)(56LL * i + a1 + 40);
      while ( 1 )
      {
        v10 = *v9 - v12;
        if ( *v9 == (_QWORD)v12 )
          v10 = v9[1] - *((_QWORD *)&v12 + 1);
        if ( !v10 )
          break;
        ++v8;
        v9 += 2;
        if ( v8 >= v4 )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      v6 = 1;
    }
  }
  return v6;
}
