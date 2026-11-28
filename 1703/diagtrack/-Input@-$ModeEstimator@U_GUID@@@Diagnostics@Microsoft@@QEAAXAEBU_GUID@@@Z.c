/*
 * XREFs of ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180069710
 * Callers:
 *     ?StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800696D0 (-StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<_GUID>::Input(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  __int64 i; // r9
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 j; // r11
  __int64 v10; // rcx
  unsigned __int64 result; // rax
  __int64 v12; // rdx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // ecx

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  for ( i = v4; i != *(_QWORD *)(a1 + 24); i += 20LL )
  {
    v6 = *(_QWORD *)i - *a2;
    if ( *(_QWORD *)i == *a2 )
      v6 = *(_QWORD *)(i + 8) - a2[1];
    if ( !v6 && *(_DWORD *)(i + 16) )
      break;
  }
  if ( i == *(_QWORD *)(a1 + 24) )
  {
    v13 = *(_OWORD *)a2;
    *(_DWORD *)(v4 + 16) = 1;
    *(_OWORD *)v4 = v13;
  }
  else
  {
    ++*(_DWORD *)(i + 16);
    v3 = (i - *(_QWORD *)(a1 + 16)) / 20;
  }
  v7 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  v8 = (unsigned int)(unsigned __int16)v7 + 1;
  *(_DWORD *)(a1 + 8) = v7;
  for ( j = 20 * v3; ; j += 20LL )
  {
    v10 = *(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16);
    result = ((__int64)((unsigned __int128)(v10 * (__int128)0x6666666666666667LL) >> 64) >> 3)
           + ((unsigned __int64)((unsigned __int128)(v10 * (__int128)0x6666666666666667LL) >> 64) >> 63)
           - 1;
    if ( v3 >= result )
      break;
    v12 = j + *(_QWORD *)(a1 + 16);
    result = *(unsigned int *)(v12 + 36);
    if ( (v8 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(v12 + 16))) >> 20 < result )
      break;
    v14 = *(_OWORD *)v12;
    *(_OWORD *)v12 = *(_OWORD *)(v12 + 20);
    *(_OWORD *)(v12 + 20) = v14;
    v15 = *(_DWORD *)(v12 + 16);
    *(_DWORD *)(v12 + 16) = *(_DWORD *)(v12 + 36);
    *(_DWORD *)(v12 + 36) = v15;
    ++v3;
  }
  ++*(_DWORD *)a1;
  return result;
}
