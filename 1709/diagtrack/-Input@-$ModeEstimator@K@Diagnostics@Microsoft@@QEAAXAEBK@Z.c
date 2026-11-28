/*
 * XREFs of ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x1800A78FC
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800A8DE8 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<unsigned long>::Input(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // r10
  unsigned __int64 v4; // r8
  _DWORD *i; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // r11
  int *v8; // rdx
  unsigned __int64 result; // rax
  int v10; // ecx
  int v11; // ecx

  v2 = *(_DWORD **)(a1 + 16);
  v4 = 0LL;
  for ( i = v2; i != *(_DWORD **)(a1 + 24); i += 2 )
  {
    if ( (unsigned int)*(_QWORD *)i == *a2 && HIDWORD(*(_QWORD *)i) )
      break;
  }
  if ( i == *(_DWORD **)(a1 + 24) )
  {
    *v2 = *a2;
    v2[1] = 1;
  }
  else
  {
    ++i[1];
    v4 = ((__int64)i - *(_QWORD *)(a1 + 16)) >> 3;
  }
  v6 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  v7 = (unsigned int)(unsigned __int16)v6 + 1;
  *(_DWORD *)(a1 + 8) = v6;
  while ( 1 )
  {
    result = ((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 3) - 1;
    if ( v4 >= result )
      break;
    v8 = (int *)(*(_QWORD *)(a1 + 16) + 8 * v4);
    result = (unsigned int)v8[3];
    if ( (v7 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * v8[1])) >> 20 < result )
      break;
    v10 = *v8;
    *v8 = v8[2];
    v8[2] = v10;
    v11 = v8[1];
    v8[1] = v8[3];
    v8[3] = v11;
    ++v4;
  }
  ++*(_DWORD *)a1;
  return result;
}
