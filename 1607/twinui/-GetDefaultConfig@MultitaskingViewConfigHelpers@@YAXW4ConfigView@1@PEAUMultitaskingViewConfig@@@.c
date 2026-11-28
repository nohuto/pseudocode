/*
 * XREFs of ?GetDefaultConfig@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x18013BC28
 * Callers:
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x18013BA7C (-GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConf.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall MultitaskingViewConfigHelpers::GetDefaultConfig(int a1, _OWORD *a2)
{
  int v2; // ecx
  _OWORD *result; // rax
  __int64 v4; // r8
  __int128 v5; // xmm1
  int v6; // ecx
  __int64 v7; // r8
  __int128 v8; // xmm1
  __int64 v9; // r8
  __int128 v10; // xmm1
  __int64 v11; // r8
  __int128 v12; // xmm1

  if ( !a1 )
    goto LABEL_10;
  v2 = a1 - 1;
  if ( !v2 )
  {
    result = &unk_18077F270;
    v4 = 9LL;
    do
    {
      *a2 = *result;
      a2[1] = result[1];
      a2[2] = result[2];
      a2[3] = result[3];
      a2[4] = result[4];
      a2[5] = result[5];
      a2[6] = result[6];
      a2 += 8;
      v5 = result[7];
      result += 8;
      *(a2 - 1) = v5;
      --v4;
    }
    while ( v4 );
    goto LABEL_5;
  }
  v6 = v2 - 1;
  if ( !v6 )
  {
    result = &unk_18077EDD0;
    v7 = 9LL;
    do
    {
      *a2 = *result;
      a2[1] = result[1];
      a2[2] = result[2];
      a2[3] = result[3];
      a2[4] = result[4];
      a2[5] = result[5];
      a2[6] = result[6];
      a2 += 8;
      v8 = result[7];
      result += 8;
      *(a2 - 1) = v8;
      --v7;
    }
    while ( v7 );
    goto LABEL_5;
  }
  if ( v6 == 1 )
  {
    result = &unk_18077F710;
    v11 = 9LL;
    do
    {
      *a2 = *result;
      a2[1] = result[1];
      a2[2] = result[2];
      a2[3] = result[3];
      a2[4] = result[4];
      a2[5] = result[5];
      a2[6] = result[6];
      a2 += 8;
      v12 = result[7];
      result += 8;
      *(a2 - 1) = v12;
      --v11;
    }
    while ( v11 );
  }
  else
  {
LABEL_10:
    result = &unk_18077E930;
    v9 = 9LL;
    do
    {
      *a2 = *result;
      a2[1] = result[1];
      a2[2] = result[2];
      a2[3] = result[3];
      a2[4] = result[4];
      a2[5] = result[5];
      a2[6] = result[6];
      a2 += 8;
      v10 = result[7];
      result += 8;
      *(a2 - 1) = v10;
      --v9;
    }
    while ( v9 );
  }
LABEL_5:
  *a2 = *result;
  a2[1] = result[1];
  return result;
}
