/*
 * XREFs of VmProxyGetDeviceLocationString @ 0x1C004F128
 * Callers:
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 *     VmProxyGetDeviceState @ 0x1C004F3AC (VmProxyGetDeviceState.c)
 *     VmProxyIsProxyDevice @ 0x1C004F538 (VmProxyIsProxyDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006580 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     memmove @ 0x1C00090C0 (memmove.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     PciLocationInterface_GetLocationStrings @ 0x1C003D360 (PciLocationInterface_GetLocationStrings.c)
 */

__int64 __fastcall VmProxyGetDeviceLocationString(__int64 a1, _QWORD *a2)
{
  PVOID v4; // rbx
  int v5; // r13d
  char *v6; // r15
  __int64 v7; // rsi
  __int64 v8; // rax
  _DWORD *v9; // rcx
  __int64 v10; // rdx
  int LocationStrings; // edi
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r13
  char *PoolWithTag; // rax
  char *i; // rsi
  __int64 v17; // rax
  _DWORD *v18; // rcx
  __int64 v19; // rax
  size_t v20; // r8
  char *v21; // rsi
  unsigned __int16 v22; // bx
  int Default; // eax
  int v24; // edx
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v27[384]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  P[0] = 0LL;
  v5 = 0;
  v6 = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( a1 && a2 )
  {
    *a2 = 0LL;
    v7 = a1;
    while ( 1 )
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        P[0] = 0LL;
      }
      if ( *(_DWORD *)v7 == 1114202960 && (v8 = *(_QWORD *)(v7 + 96)) != 0 )
      {
        v9 = v27;
        v27[7] = *(_DWORD *)(v8 + 8);
        v27[0] = 1147757392;
      }
      else
      {
        v9 = (_DWORD *)v7;
      }
      LocationStrings = PciLocationInterface_GetLocationStrings((__int64)v9, (wchar_t **)P);
      if ( LocationStrings < 0 )
      {
        v22 = 10;
        goto LABEL_38;
      }
      v7 = *(_DWORD *)v7 == 1147757392 ? *(_QWORD *)(v7 + 80) : *(_QWORD *)(v7 + 56);
      v4 = P[0];
      v13 = -1LL;
      do
        ++v13;
      while ( *((_WORD *)P[0] + v13) );
      v14 = (unsigned int)(v13 + v5);
      if ( !v7 )
        break;
      v5 = v14 + 1;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 2LL * (unsigned int)(v14 + 1), 0x42696350u);
    v6 = PoolWithTag;
    if ( !PoolWithTag )
    {
      LocationStrings = -1073741670;
      goto LABEL_40;
    }
    memset(PoolWithTag, 0, 2LL * (unsigned int)(v14 + 1));
    for ( i = &v6[2 * v14]; ; *(_WORD *)i = 35 )
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        P[0] = 0LL;
      }
      if ( *(_DWORD *)a1 == 1114202960 && (v17 = *(_QWORD *)(a1 + 96)) != 0 )
      {
        v18 = v27;
        v27[7] = *(_DWORD *)(v17 + 8);
        v27[0] = 1147757392;
      }
      else
      {
        v18 = (_DWORD *)a1;
      }
      LocationStrings = PciLocationInterface_GetLocationStrings((__int64)v18, (wchar_t **)P);
      if ( LocationStrings < 0 )
        break;
      if ( *(_DWORD *)a1 == 1147757392 )
        a1 = *(_QWORD *)(a1 + 80);
      else
        a1 = *(_QWORD *)(a1 + 56);
      v4 = P[0];
      v19 = -1LL;
      do
        ++v19;
      while ( *((_WORD *)P[0] + v19) );
      v20 = 2LL * (unsigned int)v19;
      v21 = &i[-v20];
      memmove(v21, P[0], v20);
      if ( !a1 )
      {
        *a2 = v6;
        v6 = 0LL;
        goto LABEL_40;
      }
      i = v21 - 2;
    }
    v22 = 11;
LABEL_38:
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v10, v12);
    LOBYTE(v24) = 2;
    WPP_RECORDER_SF_d(Default, v24, 1, v22, (__int64)&WPP_d12c7456cd8732415ea4e1f748a3c39b_Traceguids, LocationStrings);
    v4 = P[0];
  }
  else
  {
    LocationStrings = -1073741811;
  }
LABEL_40:
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x42696350u);
  return (unsigned int)LocationStrings;
}
