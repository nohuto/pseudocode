/*
 * XREFs of ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180077350
 * Callers:
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180058100 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180066DA0 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800773E4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800848A8 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall JsonImplementType<unsigned __int64>::ConvertTo(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 *v2; // r9
  unsigned __int64 v4; // rax
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned __int64 v8; // rax
  char result; // al
  unsigned __int64 Unchecked; // rax
  double v11; // xmm0_8
  unsigned __int64 v12; // rcx

  v2 = a2;
  switch ( *(unsigned __int8 *)(a1 + 7) )
  {
    case 0xF8u:
      v4 = (2 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 0xFFFFFF) + 15) >> 2;
      v5 = *(_DWORD *)(a1 + 8) - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 2;
          if ( v7 )
          {
            if ( v7 == 4 )
              v8 = *(_QWORD *)(a1 + 4 * v4);
            else
              v8 = 0LL;
          }
          else
          {
            v8 = *(unsigned int *)(a1 + 4 * v4);
          }
        }
        else
        {
          v8 = *(unsigned __int16 *)(a1 + 4 * v4);
        }
      }
      else
      {
        v8 = *(unsigned __int8 *)(a1 + 4 * v4);
      }
      *a2 = v8;
      return 1;
    case 0xF9u:
      Unchecked = JsonImplementType<__int64>::GetUnchecked(a1);
      *v2 = Unchecked;
      if ( Unchecked < 0x8000000000000000uLL )
        return 1;
      break;
    case 0xFAu:
      v11 = JsonImplementType<double>::GetUnchecked(a1);
      if ( v11 >= 0.0 && v11 < 1.844674407370955e19 )
      {
        v12 = 0LL;
        if ( v11 >= 9.223372036854776e18 )
        {
          v11 = v11 - 9.223372036854776e18;
          if ( v11 < 9.223372036854776e18 )
            v12 = 0x8000000000000000uLL;
        }
        *v2 = v12 + (unsigned int)(int)v11;
        return 1;
      }
      break;
  }
  result = 0;
  *v2 = 0LL;
  return result;
}
